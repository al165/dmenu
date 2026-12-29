/* See LICENSE file for copyright and license details. */
/* Default settings; can be overriden by command line. */

static int topbar = 1;						 /* -b   option; if 0, dmenu appears at bottom     */
static int fuzzy = 1;						 /* -F   option; if 0, dmenu doesn't use fuzzy matching */
static int display_only = 0;				 /* -d   option; if 1, items are display-only: never filtered, highlighted or selected, and Return always returns the input text */
static int draw_input = 1;					 /* -noi option; if 0, the input will not be drawn by default */
static int centered = 0;					 /* -c   option; centers dmenu on screen */
static int min_width = 500;					 /* minimum width when centered */
static const float menu_height_ratio = 4.0f; /* This is the ratio used in the original calculation */
/* -fn option overrides fonts[0]; default X11 font or font set */
static const char *fonts[] = {"monospace:size=10"};
static const char *prompt = NULL; /* -p  option; prompt to the left of input field */
static const char *colors[SchemeLast][2] = {
	/*     fg         bg       */
	[SchemeNorm] = {"#f8f9e8", "#232a2e"},			[SchemeSel] = {"#f8f9e8", "#3e4a4f"},
	[SchemeOut] = {"#000000", "#00ffff"},			[SchemeSelHighlight] = {"#f5d098", "#3e4a4f"},
	[SchemeNormHighlight] = {"#f5d098", "#232a2e"},
};
/* -l and -g options; controls number of lines and columns in grid if > 0 */
static unsigned int lines = 0;
static unsigned int columns = 0;
/* -h option; minimum height of a menu line */
static unsigned int lineheight = 0;
static unsigned int min_lineheight = 8;

/*
 * Characters not considered part of a word while deleting words
 * for example: " /?\"&[]"
 */
static const char worddelimiters[] = " ";
