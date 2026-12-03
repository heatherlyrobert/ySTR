/*===[[ HEADER GUARD ]]=======================================================*/
/*········´ ´···············guard·´ ´·········································*/
#ifndef    YSTR_guard
#define    YSTR_guard        loaded
/*········´ ´·····················´ ´·········································*/



/*===[[ BEG GNU GENERAL PUBLIC LICENSE (GPL) WARNING ]]=======================*/
/*´´·········1·········2·········3·········4·········5·········6·········7·········8  */

#define  P_COPYRIGHT   \
   "copyright (c) 2013 robert.s.heatherly at balsashrike at gmail dot com"

#define  P_LICENSE     \
   "the only place you could have gotten this code is my github, my website,¦"   \
   "or illegal sharing. given that, you should be aware that this is GPL licensed."

#define  P_COPYLEFT    \
   "the GPL COPYLEFT REQUIREMENT means any modifications or derivative works¦"   \
   "must be released under the same GPL license, i.e, must be free and open."

#define  P_INCLUDE     \
   "the GPL DOCUMENTATION REQUIREMENT means that you must include the original¦" \
   "copyright notice and the full licence text with any resulting anything."

#define  P_AS_IS       \
   "the GPL NO WARRANTY CLAUSE means the software is provided without any¦"      \
   "warranty and the author cannot be held liable for damages."

#define  P_THEFT    \
   "if you knowingly violate the spirit of these ideas, i suspect you might¦"    \
   "find any number of freedom-minded hackers may take it quite personally ;)"

/*´´·········1·········2·········3·········4·········5·········6·········7·········8  */
/*===[[ END GNU GENERAL PUBLIC LICENSE (GPL) WARNING ]]=======================*/



/*
 *  the key to numbers and their interpretation is prefixing to make
 *  them unambiguous.
 *
 *    b  0b  é   binary
 *    o  0o  ö   octal
 *    x  0x  õ   hexadecimal
 *    z  0z  í   base64/mongo
 *    + - ( $    integer/float
 *    .  Ë       float/scientific
 *
 *    0110       binary, octal, hex?    use é0110, ö0110, õ0110
 *    a4         hex or mongo?          use õa4  , ía4
 *    1024       integer, hex, octal?   use õ1024, ö1024, +1024
 *
 */


/*
 *   ySTR is a set of shared functions for string handling and manipulation
 *   services for use by the calling program.  it was designed to take a
 *   repeditive, tedious, haphazard, and neglected set of functions and make
 *   them systematic, shared, testable, maintainable, and reliable.
 *
 *   in keeping with the refactoring motto of "DRY: don't repeat yourself", we
 *   will build this code into a single set of shared library so that we have
 *   a single, unambiguous, authoritative version of the functions.
 *
 *   ySTR will focus on supplementing "string.h" with functions that can
 *   increase security, eliminate hidden bugs, and reduce the code intensity
 *   in programs using it...
 *      - eliminate strcat, strcpy with their potential overruns
 *      - reduce hidden errors caused by misuse of strncat and strncpy
 *      - stop small possibility of overrun in strlen
 *      - create a standard for trimming whitespace which most program need
 *      - simplify and standardize delimiter handling
 *      - anything else clever i can think of ;)
 * 
 *   many existing libraries and utilities have been built by better programmers
 *   that are likely superior in speed, size, capability, and reliability; BUT,
 *   i would not have learned nearly as much using them, so follow the adage...
 * 
 *   TO TRULY LEARN> do not seek to follow in the footsteps of the men of old;
 *   seek what they sought ~ Matsuo Basho
 */

#include    "ySTR_solo.h"

#define     ySTR_NOTRUNC   -1
#define     ySTR_NONE      'n'
#define     ySTR_HEAD      'h'
#define     ySTR_TAIL      't'
#define     ySTR_BOTH      'b'
#define     ySTR_SINGLE    's'
#define     ySTR_EVERY     'e'
#define     ySTR_MAX       'm'

#define     ySTR_NUMERIC   'n'
#define     ySTR_ALPHA     'a'
#define     ySTR_ALNUM     '9'
#define     ySTR_VARS      'v'
#define     ySTR_FILES     'f'
#define     ySTR_BASIC     'b'
#define     ySTR_WRITE     'w'
#define     ySTR_EXTEN     'e'
#define     ySTR_PRINT     'p'
#define     ySTR_HEATH     'h'
#define     ySTR_SEVEN     '7'

#define     ySTR_NORM      '-'

/*===[[ NUMBER FORMATS ]]=====================================================*/

#define     ySTR_INT       'i'
#define     ySTR_FLOAT     'f'
#define     ySTR_EXP       'e'
#define     ySTR_EXPUP     'E'

#define     ySTR_COM       'c'
#define     ySTR_COMUP     'C'
#define     ySTR_ACC       'a'
#define     ySTR_ACCUP     'A'
#define     ySTR_DOL       '$'
#define     ySTR_SGN       's'
#define     ySTR_SGNUP     'S'
#define     ySTR_TECH      '#'
#define     ySTR_PNT       'p'
#define     ySTR_PNTUP     'P'

#define     ySTR_ROM       'r'
#define     ySTR_ROMUP     'R'

#define     ySTR_BIN       'b'
#define     ySTR_BINUP     'B'
#define     ySTR_OCT       'o'
#define     ySTR_OCTUP     'O'
#define     ySTR_HEX       'x'
#define     ySTR_HEXUP     'X'
#define     ySTR_SIX       'z'
#define     ySTR_SIXUP     'Z'

#define     ySTR_TIM       't'
#define     ySTR_TIMUP     'T'
#define     ySTR_DAT       'd'
#define     ySTR_DATUP     'D'

/*===[[ ALIGNMENTS ]]=========================================================*/

#define     ySTR_LEFT      '<'
#define     ySTR_RIGHT     '>'
#define     ySTR_CENTER    '|'

#define     YSTR_CHECK     '-'   /* just that it is usable                    */
#define     YSTR_USABLE    '-'   /* same as check                             */
#define     YSTR_LEGAL     'y'   /* just check, no changes                    */
#define     YSTR_ADAPT     'a'   /* check, then grow to include if you must   */
#define     YSTR_EXACT     'e'   /* check, then grow/shrink to exact size     */
#define     YSTR_VALID     "-uyae"



/*===[[ ySTR_base.c ]]========================================================*/
/*········´ ´···············basic·´ ´·········································*/
char*       ySTR_version            (void);
char        ySTR_debug              (char a_flag);
/*········´ ´················DONE·´ ´·········································*/



/*===[[ ySTR_max.c ]]=========================================================*/
/*········´ ´···············basic·´ ´·········································*/
char        ystrlcpy                (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max);
char        ystrlcat                (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max);
char        ystrlins                (char a_pos, char a_insert [LEN_ANY], int a_max, char b_out [LEN_ANY], int *b_len);
char        ystrlrev                (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max);
int         ystrllen                (char a_src [LEN_ANY], int a_max);
char        ystrltrunc              (char b_src [LEN_ANY], int a_max);
int         ystrlupper              (char b_src [LEN_ANY], int a_max);
int         ystrllower              (char b_src [LEN_ANY], int a_max);
int         ystrltrim               (char b_src [LEN_ANY], char a_mode, int  a_max);
int         ystrlrepl               (char b_src [LEN_ANY], char *a_old, char *a_new, int a_cnt, int a_max);
/*········´ ´·······configuration·´ ´·········································*/
char        ystrlfile               (char *a_option, char *a_holder, char *a_value, char *a_ext, int a_max);
char        ystrlsplit              (char a_full [LEN_PATH], char *r_style, char r_dir [LEN_PATH], char r_file [LEN_FULL], char r_proj [LEN_LABEL], char r_base [LEN_HUND], char r_ext [LEN_TERSE], char *r_level);
char        ystrlhome               (char *a_home);
char        ystrlbase               (char a_name [LEN_PATH], char r_path [LEN_PATH], char r_base [LEN_HUND], char r_proj [LEN_LABEL], char *r_level);
char        ystrlproj               (char *a_home, char *a_name);
char        ystrlhere               (char r_home [LEN_HUND], char r_name [LEN_LABEL]);
char*       ystrlrecd               (cchar *a_name, int n, int *c, char *a_recd, int a_max);
char*       ystrlread               (cchar *a_name, int n, int *c);
/*········´ ´··············modify·´ ´·········································*/
char        ystrlundoc              (uchar a_src [LEN_ANY], int a_max);
char        ystrlunquote            (uchar a_src [LEN_ANY], int a_max);
char        ystrldequote            (uchar a_src [LEN_ANY], int a_max);
char        ystrlrequote            (uchar a_src [LEN_ANY], int a_max);
char        ystrlunall              (uchar a_src [LEN_ANY], int a_max);
char        ystrldisplay            (char *a_text, int a_width, char *r_field);
/*········´ ´················DONE·´ ´·········································*/




/*===[[ ySTR_delim.c ]]=======================================================*/
/*········´ ´···············count·´ ´·········································*/
int         ystrldcnt               (char *b_source, char a_del, int a_max);
int         ystrlddcnt              (char *b_source, char a_del, int a_max);
/*········´ ´·············postion·´ ´·········································*/
int         ystrldpos               (char *b_source, char a_del, int a_cnt, int a_max);
int         ystrlchr                (char *b_source, char a_chr, int a_max);
/*········´ ´··············change·´ ´·········································*/
int         ystrldchg               (char *b_source, char a_del, char a_new, int a_max);
int         ystrlddel               (char *b_source, char a_del, int a_max);
/*········´ ´··············verify·´ ´·········································*/
char        ystrlgood               (char *b_source, char *a_allowed, int a_max);
int         ystrlcheck              (char *b_source, char *a_allowed, int a_max);
int         ystrlmark               (char *b_source, char *a_allowed, int a_max);
int         ystrlclean              (char *b_source, char *a_allowed, int a_max);
/*········´ ´················DONE·´ ´·········································*/


char        ystrlstore              (char *a_src, int a_max);
char        ystrlunstore            (char *a_src, int a_max);
char        ystrlencode             (char *a_src, char a_mode, int a_max);
char        ystrldecode             (char *a_src, int a_max);
char        ystrlundelay            (char *a_src, int a_max);
/*> char        ystrl2leet              (char *a_src, int a_max);                     <*/
/*> char        ystrl4leet              (char *a_src, int a_max);                     <*/
uchar       ychrslashed             (char a_ch);
uchar       ychrslashed_more        (char a_ch);
uchar       ychrbackward            (uchar a_ch, char *r_slash, char *r_base);
char        ystrlunslash            (uchar *a_src, int a_max);
uchar       ychrvisible             (uchar a_ch);
uchar       ychrworking             (uchar a_ch);
/*> int         ystrlhint               (int n, char a_spec [LEN_SHORT], char r_label [LEN_SHORT]);   <*/
char*       ystrldisp               (char a_txt [LEN_HUND], char a_len, char *a_out, char a_max);

char        ystrlparse              (char *a_src, char *a_disp, char *a_final, char a_maxc, int *a_cnt, char *a_ptr [], int a_maxl);
/*> char        strlargs           (char *a_src, int   a_max , int  a_cnt , int *a_argc, char *argv[]);   <*/




/*> /+===[[ ySTR_nums.c ]]========================================================+/                                                                                                                           <* 
 *> /+········´ ´···············units·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrunits               (char a_unit, char *r_pow, double *r_scale, char r_name [LEN_TERSE], char r_sci [LEN_SHORT], char r_english [LEN_LABEL]);                                              <* 
 *> char        ystr2unit               (char a_unit, double *b_value);                                                                                                                                        <* 
 *> char        ystr4unit               (char a_unit, double *b_value);                                                                                                                                        <* 
 *> /+········´ ´················sigs·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrlsigs               (char a_charset [LEN_HUND], char a_dels [LEN_TERSE], char a_sigs, char a_mask, char a_max, char b_out [LEN_HUND]);                                                     <* 
 *> /+········´ ´··············2bases·´ ´·········································+/                                                                                                                           <* 
 *> char        ystr2base               (char a_src [LEN_HUND] , char a_charset [LEN_HUND], ullong *r_ullong);                                                                                                 <* 
 *> char        ystr2bin                (char a_src [LEN_HUND] , ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2oct                (char a_src [LEN_DESC] , ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2int                (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2hex                (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2mongo              (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> /+········´ ´············2special·´ ´·········································+/                                                                                                                           <* 
 *> char        ystr2roman              (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> /+········´ ´··············2reals·´ ´·········································+/                                                                                                                           <* 
 *> char        ystr2float              (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2comma              (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2real               (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> char        ystr2sci                (char a_src [LEN_TITLE], ullong *r_ullong, double *r_double);                                                                                                          <* 
 *> /+········´ ´·············2driver·´ ´·········································+/                                                                                                                           <* 
 *> char        ystr2main               (char a_src [LEN_HUND] , char *r_type, ullong *r_ullong, double *r_double);                                                                                            <* 
 *> char        ystr2num                (char a_src [LEN_HUND] , double *r_double);                                                                                                                            <* 
 *> /+········´ ´··············4bases·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrl4base              (ullong a_ullong, double a_double, char a_prefix [LEN_SHORT], char a_charset [LEN_HUND], char a_spacing, char a_cnt, char a_fmt, char a_max, char r_out [LEN_HUND]);   <* 
 *> char        ystrl4bool              (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> char        ystrl4bin               (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_HUND]);                                                                         <* 
 *> char        ystrl4oct               (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_DESC]);                                                                         <* 
 *> char        ystrl4int               (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> char        ystrl4hex               (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> char        ystrl4mongo             (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> /+········´ ´············4special·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrl4roman             (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> /+········´ ´··············4reals·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrl4float             (ullong a_ullong, double a_double, char a_decs, char a_fmt, char a_unit, char a_max, char r_out [LEN_TITLE]);                                                          <* 
 *> char        ystrl4comma             (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_unit, char a_max, char r_out [LEN_TITLE]);                                                           <* 
 *> char        ystrl4sci               (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> char        ystrl4·ime              (ullong a_ullong, double a_double, char a_cnt, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                        <* 
 *> /+········´ ´·············4driver·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrl4main              (ullong a_ullong, double a_double, char a_bytes, char a_fmt, char a_unit, char a_max, char r_out [LEN_TITLE]);                                                         <* 
 *> char*       ystrl4quick             (double a_double, char a_ali, char a_fmt, char a_cnt, char a_uom, char a_fil, char a_zer, char a_neg, char a_max);                                                     <* 
 *> /+········´ ´·········specialized·´ ´·········································+/                                                                                                                           <* 
 *> char        ystrlbit2bin            (char *a_bits, char a_blen, char a_fmt, char a_max, char r_out [LEN_TITLE]);                                                                                           <* 
 *> char        ystrbin2bit             (char  a_src [LEN_TITLE], char *r_bits, char a_blen);                                                                                                                  <* 
 *> char        ystrbin2val             (char  a_src [LEN_TITLE], double *r_val);                                                                                                                              <* 
 *> /+········´ ´················DONE·´ ´·········································+/                                                                                                                           <*/



/*> char        ystrlpad                (char *a_src, char *a_out, char a_fil, char a_ali, int a_max);   <*/
/*> char        ystrlpadn               (int   a_src, char *a_out, char a_fil, char a_ali, int a_max);   <*/
/*> char*       ystrlpadquick           (char *a_src, char a_ali, char a_fil, int a_max);   <*/


/*345678901-12345678901-12345678901-12345678901-12345678901-12345678901-123456*/
char        ystr0gyges              (void *a_checker);

char        ystr2gyges              (char *a_src, int *a_tab, int *a_col, int *a_row, int *a_nada, char *a_abs, int a_def, char a_check);
char        ystr4gyges              (int a_tab, int a_col, int a_row, int a_nada, char a_abs, char *a_out, char a_check);
char        ystr6gyges              (char *a_src, int a_def, char *a_out, char a_check);
char        ystr8gyges              (char *a_src, int a_toff, int a_coff, int a_roff, int a_nada, char a_force, char *a_out, char a_check);

short       MAX_tab                 (void);
char*       LIST_tabs               (void);
char        VALID_tab               (char a_index);
char        LEGAL_tab               (int a_ntab, int a_tab);
uchar       LABEL_tab               (char  a_index);
char        INDEX_tab               (uchar a_label);

short       MAX_col                 (void);
char        VALID_col               (int a_col);
char        LEGAL_col               (int a_ncol, int a_col);
uchar*      LABEL_col               (int a_col);
int         INDEX_col               (uchar *a_label);

short       MAX_row                 (void);
char        VALID_row               (int a_row);
char        LEGAL_row               (int a_nrow, int a_row);
uchar*      LABEL_row               (int a_row);
int         INDEX_row               (uchar *a_label);

/*> char        ystr9align              (char a_align);                               <*/
/*> char        ystr9filler             (char a_filler);                              <*/
/*> char        ystr9format             (char a_format);                              <*/
/*> char        ystr9decs               (int  a_decs);                                <*/
/*> char        ystr9unit               (char a_unit);                                <*/

char        ySTR_gyges_checker_small(int b, int x, int y, int z, char a_check);


char        ystrlexport             (int a_line, char *a_recd);
char        ystrlimport             (int a_line, char *a_recd, int *a_len);

/*> char        ystrldur                (long a_dur, char a_fmt, char r_age [LEN_SHORT]);                                                                                           <* 
 *> char        ystrlage                (long a_epoch, char a_fmt, char r_age [LEN_SHORT], char *r_flag);                                                                           <* 
 *> char        ystrlager               (long a_now, long a_epoch, char a_fmt, char r_age [LEN_SHORT]);                                                                             <* 
 *> char        ystrlunage              (char a_age [LEN_SHORT], int *r_secs);                                                                                                      <* 
 *> char        ystrlsize               (llong a_bytes, char a_fmt, char r_used [LEN_SHORT], char *r_large, llong a_alloc, char r_size [LEN_SHORT], short *r_pct, char *r_dense);   <* 
 *> char        ystrlusize              (llong a_bytes, char a_fmt, char r_used [LEN_SHORT]);                                                                                       <* 
 *> char        ystrlcount              (llong a_value, char a_fmt, char a_count [LEN_SHORT]);                                                                                      <*/



/*===[[ ySTR_audit.c ]]=======================================================*/
/*········´ ´·····················´ ´·········································*/
char        ystr_audit_record       (int a_len, char a_recd [LEN_RECD]);
char        ystr_audit_column       (char n, char a_field [LEN_LABEL], int a_pos, char a_recd [LEN_RECD]);
char        ystr_audit_string       (char n, char a_field [LEN_LABEL], char *a_string, char *a_dataset, int a_min, int a_max);
char        ystr_audit_number       (char n, char a_field [LEN_LABEL], int a_value, int a_min, int a_max);
char        ystr_audit_char         (char n, char a_field [LEN_LABEL], char a_char, char *a_dataset);
/*········´ ´················DONE·´ ´·········································*/



#endif
/*===[[ END ]]================================================================*/
