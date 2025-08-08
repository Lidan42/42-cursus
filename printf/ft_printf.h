/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 10:32:21 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/05/14 12:14:26 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <string.h>
# include <stdio.h>
# include <stdint.h>
# include <stdarg.h>

int	ft_printf(const char *fmt, ...);
int	ft_putchar_fd(char c, int fd);
int	ft_putnbr_fd(int n, int fd, char *base);
int	ft_putstr_fd(char *s, int fd);
int	ft_u_putnbr_fd(unsigned int n, int fd, char *base);
int	ft_printf_p(void *nb);
int	ft_putnbr_hex(unsigned long long n);

#endif
