/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tswe-zin <tswe-zin@student.42singapore.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 14:47:28 by tswe-zin          #+#    #+#             */
/*   Updated: 2025/11/27 19:27:46 by tswe-zin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include "libft.h"
# include <X11/X.h>
# include <X11/keysym.h>
# include <errno.h>
# include <fcntl.h>
# include <mlx.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_pos
{
	int			x;
	int			y;
}				t_pos;

typedef struct s_map
{
	char		**maps;
	int			rows;
	int			cols;
	int			total_collectibles;
}				t_map;

typedef struct s_player
{
	t_pos		pos;
	int			points;
	int			win;
}				t_player;

typedef struct s_img
{
	void		*mlx_img;
	int			width;
	int			height;
}				t_img;

typedef struct s_fill_info
{
	char		**map_copy;
	int			collected;
	int			exit_found;
	int			total_collectiables;
}				t_fill_info;

typedef struct s_game
{
	void		*mlx;
	void		*mlx_win;
	int			win_width;
	int			win_height;
	int			move_counter;
	t_map		*map;
	t_player	player;
	t_img		images[5];
}				t_game;

# define CAT_IMG "textures/cat.xpm"
# define WALL_IMG "textures/wall.xpm"
# define PATH_IMG "textures/path.xpm"
# define FISH_IMG "textures/fish.xpm"
# define EXIT_IMG "textures/door.xpm"
# define IMAGE_SIZE 40

// -- get next line --
// get_next_line.c
char			*get_next_line(int fd);

// -- map --
// init_map.c
t_map			*init_map(const char *path);
int				count_row(const char *path);
// validate_map.c
int				full_map_validation(t_map *map);
int				validate_elements(t_map *map);

// validate_input.c
int				path_check(const char *path);

int				validate_elements(t_map *map);
int				validate_path(t_map *map);
// map_utils.c
char			**dup_map(t_map *map);
void			flood_fill(char **copy, int x, int y, t_map *map);
void			update_map(t_game *data, int x, int y, char entity);

// player.c
void			init_player(t_game *data);
t_pos			find_player_pos(t_game *data);
void			move_player(t_game *data, int x, int y);

// player_utils.c
int				is_collectable(t_game *data, int x, int y);
int				is_exit(t_game *data, int x, int y);
int				is_valid_move(t_game *data, int x, int y);
void			win(t_game *data);
void			get_pos_from_map(t_game *data);

// -- free --
// free_utils.c
void			free_map(t_map *map);
void			free_2d(char **arr, int rows);
void			free_all(t_game *data);
void			free_mlx(t_game *data);
void			free_img(t_game *data);

// -- helper --
// helper.c
int				error_msg(char *msg);
void			print_str_nbr(char *str, int num);
// -- game --
// init_mlx_img.c
void			init_mlx(t_game *data, t_map *map);
void			init_img(t_game *data);

// -- render --
// render_map.c
void			parse_chars(t_game *data, int i, int j);

// render_mlx.c
void			mlx_render(t_game *data);

// render_player.c
void			render_player(t_game *data);

// render_img.c
int				render_img(t_game *data);

// -- win_ctrl --
// win_ctrl.c
int				close_win(t_game *data);
int				handle_keypress(int keysym, t_game *data);

#endif