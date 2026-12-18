/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 03:56:35 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/18 03:59:13 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"
#include <string.h>

// number_of_coders time_to_burnout time_to_compile time_to_debug time_to_refactor
// number_of_compiles_required dongle_cooldown scheduler
int main(int argc, char *argv[])
{
	if (atoi(argv[1]) < 0 || strcmp(argv[8], "fifo") != 0 ||
		strcmp(argv[8], "edf") != 0)
		return 0;
	return 0;
}
