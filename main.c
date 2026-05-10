#include <ncurses.h>

int
main(void)
{
	int rows, columns;
	initscr();
	noecho();
	curs_set(0);
	getmaxyx(stdscr, rows, columns);
	mvprintw(0, 0, "hello world!");
	mvprintw(1, 0, "rows: %d columns: %d", rows, columns);
	refresh();
	getch();
	endwin();
	return 0;
}
