/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 03:59:19 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/18 04:07:46 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CODEXION_H
# define CODEXION_H

#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>
#include <string.h>

enum	e_state
{
	COMPILING,
	DEBUGGING,
	REFACTORING,
	TAKING_DONGLE
};

typedef struct s_dongle
{
	int	cooldown; // ms
}	t_dongle;

typedef struct	s_coder
{
	int				id;
	pthread_t		thread;
	pthread_mutex_t	*mutex;
}	t_coder;

typedef struct	s_simulation
{
	int				coder_count;
	t_coder			*coders;
	pthread_mutex_t	*mutexes;
}	t_sim;

# endif
