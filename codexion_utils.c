/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 04:06:21 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/18 04:07:27 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

char	*convert_state(enum e_state state)
{
	if (state == COMPILING)
		return ("is compiling");
	else if (state == DEBUGGING)
			return ("is debugging");
	else if (state == TAKING_DONGLE)
			return ("taking dongle");
	else if (state == REFACTORING)
			return ("is refactoring");
	return ("burned out");
}

void	print_log(t_coder *coder, int timestamp)
{
}
