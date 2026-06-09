#ifndef LIBFT_H
# define LIBFT_H

/* ***************** */
/*     LIBRARIES     */
/* ***************** */

# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

/* ************** */
/*     MACROS     */
/* ************** */

# define GNL_MAX_FD		1024
# define GNL_BUF_SIZE	4096

/* ****************** */
/*     STRUCTURES     */
/* ****************** */

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

typedef enum e_free_mode
{
	S1 = 1,
	S2 = 2,
	BOTH = 3
}	t_free_mode;

// Free

/* ***************************** */
/*     FUNCTION DECLARATIONS     */
/* ***************************** */

// array
char	**ft_arrdup(char **arr);
void	ft_arrfree(char **arr);
char	**ft_arrjoin(char **arr1, char **arr2);
size_t	ft_arrlen(char **arr);

// ascii
int		ft_isalnum(int c);
int		ft_isalpha(int c);
int		ft_isascii(int c);
int		ft_isdigit(int c);
int		ft_isinset(int c, const char *set);
int		ft_isprint(int c);
int		ft_tolower(int c);
int		ft_toupper(int c);

// conversion
int		ft_atoi(const char *nptr);
char	*ft_itoa(int n);

// io
void	ft_putchar_fd(char c, int fd);
void	ft_putendl_fd(const char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	ft_putstr_fd(const char *s, int fd);

// ft_printf
int		ft_printf(const char *format, ...);
int		ft_dprintf(int fd, const char *format, ...);

// get_next_line
char	*get_next_line(int fd);

// linked_list
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstclear(t_list **lst, void (*del)(void *));
void	ft_lstdelone(t_list *lst, void (*del)(void *));
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstlast(t_list *lst);
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
t_list	*ft_lstnew(void *content);
int		ft_lstsize(t_list *lst);

// memory
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
void	*ft_memchr(const void *s, int c, size_t n);
int		ft_memcmp(const void *s1, const void *s2, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t n);
void	*ft_memmove(void *dest, const void *src, size_t n);
void	*ft_memset(void *s, int c, size_t n);

// string
char	*ft_chrtostr(char c);
char	**ft_split(const char *s, char c);
char	*ft_strchr(const char *s, int c);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_strdup(const char *s);
void	ft_striteri(char *s, void (*f)(unsigned int, char*));
char	*ft_strjoin(const char *s1, const char *s2);
char	*ft_strjoinfree(char *s1, char *s2, t_free_mode mode);
size_t	ft_strlcat(char *dst, const char *src, size_t size);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
size_t	ft_strlen(const char *s);
char	*ft_strmapi(const char *s, char (*f)(unsigned int, char));
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	*ft_strnstr(const char *haystack, const char *needle, size_t len);
char	*ft_strrchr(const char *s, int c);
char	*ft_strtrim(const char *s1, const char *set);
char	*ft_substr(const char *s, unsigned int start, size_t len);

#endif
