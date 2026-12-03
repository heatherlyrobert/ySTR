/*============================[[    beg-code    ]]============================*/
/*········´ ´·············headers·´ ´·········································*/
#include    "ySTR.h"
#include    "ySTR_priv.h"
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



/*---(static variables)---------------*/
/*> static char s_empty       [200] = "                                                                                                                                                                                                       ";   <*/
/*> static char s_dashes      [200] = "-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------";   <*/
/*> static char s_equals      [200] = "=======================================================================================================================================================================================================";   <*/
/*> static char s_unders      [200] = "_______________________________________________________________________________________________________________________________________________________________________________________________________";   <*/
/*> static char s_dots        [200] = "·······································································································································································································";   <*/
/*> static char s_pluses      [200] = "····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····+····";   <*/
/*> static char s_fore        [200] = "Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö·Ö";   <*/
/*> static char s_back        [200] = "Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ·Õ";   <*/
/*> static char s_fore2       [200] = "¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿·¿";   <*/
/*> static char s_back2       [200] = "¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾·¾";   <*/
/*> static char s_place       [200] = "¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤··¤";   <*/
/*> static char s_bigdot      [200] = "´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´··´";   <*/
/*> static char s_ruler       [200] = "····+····Á····+····Â····+····Ã····+····Ä····+····À····+····Á····+····Â····+····Ã····+····Ä····+····À····+····Á····+····Â····+····Ã····+····Ä····+····À····+····Á····+····Â····+····Ã····+····Ä····+····";   <*/
/*> static char s_number      [200] = "123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789-123456789";   <*/

/*> static char s_numeric     [20] = "0123456789.-+";    /+ only digits               +/   <*/

/*                                 ÏÏÏÏÏÏÏÏÏÏÏÏÏÏÏÏ   ÏÏÏÏÏÏÏÏÏÏÏÏÏÏÏÏ   ·!¶#$%&'()*+,-./   @ABCDEFGHIJKLMNO   PQRSTUVWXYZ[µ]~_   `abcdefghijklmno   pqrstuvwxyz{|}~Ï   */
/*> static char s_slashed     [128] = "________________" "________________" "·°¶Ë__Ð_¸¹_¨©-Î " "Ïèéýëìüê_ð_ñòóôö" "êþøùúû_ÿõï_ºµ»__" "_Ì¿_¾¥§¯Ö_ÔÓÖ_¦_" "¤_Í·«___ÉÊÅ­Ñ®¬_";   <*/



/*====================------------------------------------====================*/
/*===----                           utility                            ----===*/
/*====================------------------------------------====================*/
static void      o___STRINGS_________________o (void) {;}

char         /*--> secure version of strcpy --------------[ leaf   [ ------ ]-*/
ystrlcpy            (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max)
{
   /*---(design notes)-------------------*/
   /*
    * rc = 0 if success, 1 if truncate     (standard returns total length)
    * force a null on a zero length string (standard does not)
    *
    */
   /*---(locals)-----------+-----+-----+-*/
   char           rce      =  -10;
   register char *d        = r_dst;
   register char *s        = a_src;
   register int   n        = a_max;
   /*---(defense)------------------------*/
   --rce;  if (r_dst == NULL)  return rce;
   --rce;  if (a_src == NULL)  return rce;
   /*---(copy)---------------------------*/
   while (*s != '\0') {
      if (n <= 1)  break;
      *d++ = *s;
      n--;
      s++;
   }
   /*---(terminate)----------------------*/
   *d = '\0';
   /*---(check for tuncation)------------*/
   if (*s != '\0') return 1;
   /*---(complete)-----------------------*/
   return  0;
}

char             /* ---- : secure version of strcat --------------------------*/
ystrlcat            (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max)
{
   /*---(design notes)-------------------*/
   /*
    * rc = 0 if success, 1 if truncate     (standard returns total length)
    * force a null on a zero length string (standard does not)
    * a truncate only registers on the source string
    *
    */
   /*---(locals)-------*-----------------*/
   char           rce      =  -10;
   register char *d    = r_dst;
   register char *s    = a_src;
   register int   n    = a_max;
   int            dlen = 0;
   /*---(defense)------------------------*/
   --rce;  if (r_dst == NULL)  return rce;
   --rce;  if (a_src == NULL)  return rce;
   /*---(find dst end)-------------------*/
   while (n-- >  0 && *d != '\0')  d++;
   dlen = d - r_dst;
   n    = a_max - dlen;
   /*---(early truncation)---------------*/
   if (a_max <= 1)   { r_dst [0]         = '\0';  return 1; }
   if (n     <= 1)   { r_dst [a_max - 1] = '\0';  return 1; }
   /*---(concat)-------------------------*/
   while (*s != '\0') {
      if (n <= 1)  break;
      *d++ = *s;
      n--;
      s++;
   }
   /*---(terminate)----------------------*/
   *d = '\0';
   /*---(check for tuncation)------------*/
   if (*s != '\0') return 1;
   /*---(complete)-----------------------*/
   return  0;
}

char
ystrlins                (char a_pos, char a_insert [LEN_ANY], int a_max, char b_out [LEN_ANY], int *b_len)
{
   char        rce         =  -10;
   int         l           =    0;
   int         w           =    0;
   int         i           =    0;
   --rce;  if (b_out    == NULL)  return rce;
   l = strlen (b_out);
   --rce;  if (l     <= 0)        return rce;
   --rce;  if (a_insert == NULL)  return rce;
   w = strlen (a_insert);
   --rce;  if (w     <= 0)        return rce;
   --rce;  if (a_pos <  0)        return rce;
   --rce;  if (a_pos >  l)        return rce;
   --rce;  if (l + w >= a_max)    return rce;
   for (i = l; i >= a_pos; --i)  b_out [i + w] = b_out [i];
   for (i = 0; i <  w;     ++i)  b_out [a_pos + i] = a_insert [i];
   if (b_len  != NULL)  *b_len = l + w;
   return 0;
}

char             /* ---- : secure version of strcat --------------------------*/
ystrlrev            (char r_dst [LEN_ANY], char a_src [LEN_ANY], int a_max)
{
   /*---(design notes)-------------------*/
   /*
    * rc = 0 if success,  1 if truncate    (standard returns total length)
    * force a null on a zero length string (standard does not)
    * a truncate only registers on the source string
    *
    */
   /*---(locals)-------*-----------------*/
   char           rce      =  -10;
   register char *d    = r_dst;
   register char *s    = a_src;
   register int   n    = a_max;
   int            dlen = 0;
   char           x_trunc = 0;
   /*---(defense)------------------------*/
   --rce;  if (r_dst == NULL)  return rce;
   --rce;  if (a_src == NULL)  return rce;
   /*---(early truncation)---------------*/
   if (a_max <= 1)   { r_dst [0]         = '\0';  return 1; }
   /*---(find dst end)-------------------*/
   for (n = 0; n < a_max - 1 && *s != '\0'; ++n)   s++;
   if (s == a_src)   { r_dst [0] = '\0';  return 1; }
   if (*s != '\0')  x_trunc = 1;
   /*---(reverse)------------------------*/
   *s--;
   while (s >= a_src) {
      *d = *s;
      d++;
      s--;
   }
   /*---(terminate)----------------------*/
   r_dst [a_max - 1] = '\0';
   /*---(complete)-----------------------*/
   return  x_trunc;
}

char             /* ---- : secure version of truncate ------------------------*/
ystrltrunc          (char a_src [LEN_ANY], int a_max)
{
   if (a_max > 0) *(a_src + a_max) = '\0';
   return 0;
}

int              /* ---- : secure version of strlen --------------------------*/
ystrllen            (char a_src [LEN_ANY], int a_max)
{  /*---(locals)-----------+-----------+-*/
   register char *s        = a_src;         /* source pointer                 */
   register int   n        = a_max;
   register int   c        = 0;
   /*---(search)-------------------------*/
   while (*s != '\0') {
      if (n < 1)  break;
      c++;
      n--;
      s++;
   }
   /*---(complete)-----------------------*/
   if      (a_max == 0)  return  0;
   else if (n <= 0)      return -1;
   return c;
}

int              /* ---- : count contiguous spaces ---------------------------*/
ystrltrim           (char b_src [LEN_ANY], char a_mode, int a_max)
{  /*---(design notes)-------------------*/
   /*
    *   n = none   (string untouched)
    *   h = head   (all leading spaces gone)
    *   t = tail   (all ending spaces gone)
    *   b = both   (head and tail)
    *   s = single (both plus internal not-in-strings compressed to one space)
    *   e = every  (both plus all internal compressed to one space)
    *   m = max    (both plus all internal taken fully out)
    *
    */
   /*---(locals)-----------+-----------+-*/
   char           rce      =   -10;
   register char *s        = b_src;         /* source pointer                 */
   register int   n        = a_max;
   register int   c        = 0;
   register char  l        = '-';
   /*> char       m           = '¬';           /+ this is the marker char        +/   <*/
   /*> char           m        = 31;            /+ this is the marker char        +/   <*/
   char           m        = 26;            /* this is the marker char        */
   int            x_len    = 0;
   int            x_lim    = 0;
   char           x_str    = '-';
   /*---(defense)------------------------*/
   --rce;  if (b_src == NULL)  return rce;
   if (a_max <= 0) {
      *s = '\0';
      return 1;
   }
   /*---(get the length)-----------------*/
   x_len = ystrllen (b_src, a_max);
   if (x_len < 0)  {
      b_src [a_max] = '\0';
      x_len         = a_max;
   }
   /*---(mark leading)-------------------*/
   if (strchr (ySTR_ALL_HEADS, a_mode) != 0) {
      s    = b_src;
      n    = a_max;
      while (*s != '\0') {
         if (n < 1)                                  break;
         if (*s != ' ' && *s != '\t' && *s != '\v')  break;
         *s = m;
         n--;
         s++;
      }
   }
   /*---(wack trailing)------------------*/
   if (strchr (ySTR_ALL_TAILS, a_mode) != 0) {
      /*> printf ("checking tail\n");                                                 <*/
      s    = b_src + x_len - 1;
      n    = a_max;
      /*> printf ("b_src = %-10p, x_len = %-4d, s = %-10p, *s = %3d\n", b_src, x_len, s, *s);   <*/
      while (s >= b_src) {
         if (n < 1)                                  break;
         if (*s != ' ' && *s != '\t' && *s != '\v')  break;
         *s = '\0';
         --x_len;
         s--;
         n--;
      }
   }
   /*---(mark internal)------------------*/
   if (strchr (ySTR_ALL_INTER , a_mode) != 0) {
      s     = b_src;
      n     = x_len;
      x_lim = 0;
      l     = 'y';
      if (a_mode == ySTR_SINGLE) x_lim = 1;
      if (a_mode == ySTR_EVERY)  x_lim = 1;
      while (*s != '\0') {
         if (strchr ("me", a_mode) == NULL && *s == '"') {
            if (x_str == 'y') x_str = '-';
            else              x_str = 'y';
         }
         if (n < 1) break;
         if (x_str == 'y') {
            n--;
            s++;
            continue;
         }
         if (*s != ' ' && *s != '\t' && *s != '\v') {
            if (x_lim != 0)  l = '-';
            n--;
            s++;
            continue;
         }
         if (l == 'y')  *s = m;
         l = 'y';
         n--;
         s++;
      }
   }
   /*---(compress)-----------------------*/
   c = ystrlddel (b_src, m, a_max);
   /*> if (a_max > 0)  b_src [a_max - 1] = '\0';                                      <* 
    *> else            b_src [a_max    ] = '\0';                                      <*/
   /*---(complete)-----------------------*/
   return x_len - c;
}

int              /* ---- : replace substrings --------------------------------*/
ystrlrepl           (char a_src [LEN_ANY], char *a_old, char *a_new, int a_cnt, int a_max)
{
   /*---(locals)-----------+-----------+-*/
   char        rce         = -10;
   register char  *s           = a_src;         /* source pointer                 */
   register char    *t           = a_src;         /* source pointer                 */
   register char    *o           = a_old;         /* search pointer                 */
   int         n           = 0;
   int         lenf        = strlen (a_src);
   int         leno        = strlen (a_old);
   int         lenn        = strlen (a_new);
   int         lend        = lenn - leno;
   int         c           = 0;
   char        x_final     [LEN_HUGE] = "";
   /*---(defenses)-----------------------*/
   --rce;  if (a_src == NULL)           return  rce;
   --rce;  if (a_old == NULL)           return  rce;
   --rce;  if (a_new == NULL)           return  rce;
   --rce;  if (a_max >= LEN_HUGE)       return  rce;
   /*---(cycle)--------------------------*/
   --rce;
   while (1) {
      t = strstr (s, o);
      if (t == NULL)                    break;
      if (c >= a_cnt)                   break;
      if (lenf + lend >= LEN_HUGE)      break;
      if (t - a_src + lenn >= a_max)    break;
      ++c;
      n = t - s;
      strncat  (x_final, s, n);
      strcat   (x_final, a_new);
      s = t + leno;
   }
   strcat   (x_final, s);
   ystrlcpy  (a_src, x_final, a_max);
   /*---(complete)-----------------------*/
   return c;
}



int          /*--> clean string characters ---------------[--------[--------]-*/
ystrlupper          (char a_src [LEN_ANY], int a_max)
{
   /*---(locals)-----------+-----+-----+-*/
   int         i           =    0;
   int         c           =    0;
   /*---(defense)------------------------*/
   if (a_src == NULL)  return  -11;
   if (a_max <  0   )  a_max  = 0;
   /*---(move)---------------------------*/
   for (i = 0; i <= a_max; ++i) {
      a_src [i] = toupper (a_src [i]);
      if (a_src [i] == 0)  break;
      ++c;
   }
   a_src [a_max - 1] = '\0';
   if (c > a_max)  --c;
   /*---(complete)-----------------------*/
   return c;
}

int          /*--> clean string characters ---------------[--------[--------]-*/
ystrllower          (char a_src [LEN_ANY], int a_max)
{
   /*---(locals)-----------+-----+-----+-*/
   int         i           =    0;
   int         c           =    0;
   /*---(defense)------------------------*/
   if (a_src == NULL)  return  -11;
   if (a_max <  0   )  a_max  = 0;
   /*---(move)---------------------------*/
   for (i = 0; i <= a_max; ++i) {
      a_src [i] = tolower (a_src [i]);
      if (a_src [i] == 0)  break;
      ++c;
   }
   a_src [a_max - 1] = '\0';
   if (c > a_max)  --c;
   /*---(complete)-----------------------*/
   return c;
}

char
ystrlundoc               (uchar a_src [LEN_ANY], int a_max)
{
   /*---(locals)-----------+-----+-----+-*/
   int         i           =    0;          /* original string position       */
   int         j           =    0;          /* original string position       */
   char        c           =    0;          /* comment level                  */
   /*---(defense)------------------------*/
   if (a_src == NULL)  return  -11;
   if (a_max <= 0   ) {
      a_src [0] = '\0';
      if (a_max < 0)  return  -12;
      else            return    0;
   }
   a_src [a_max - 1] = '\0';
   /*---(move)---------------------------*/
   for (i = 0; i < a_max; ++i) {
      /*---(check for end)---------*/
      if (a_src [i] == '\0')  break;
      /*---(new style)-------------*/
      if (a_src [i] == '/' && a_src [i + 1] == '/') {
         a_src [i] = '\0';
         break;
      }
      /*---(ends)------------------*/
      if (c == 0 && a_src [i] == '/' && a_src [i + 1] == '*')  c = 1;
      if (c == 1 && a_src [i] == '*' && a_src [i + 1] == '/') {
         for (j = i; j < a_max; ++j) {
            if (a_src [j] == '\0')  break;
            a_src [j] = a_src [j + 2];
         }
         --i;
         c = 0;
         continue;
      }
      /*---(remove)----------------*/
      if (c == 0)  continue;
      for (j = i; j < a_max; ++j) {
         if (a_src [j] == '\0')  break;
         a_src [j] = a_src [j + 1];
      }
      --i;
      /*---(done)------------------*/
   }
   /*---(complete)-----------------------*/
   return 0;
}

ystr__quote             (uchar a_type, uchar a_src [LEN_ANY], int a_max)
{
   /*---(locals)-----------+-----+-----+-*/
   int         i           =    0;          /* original string position       */
   int         j           =    0;          /* original string position       */
   char        q           =    0;          /* quote status                   */
   /*---(defense)------------------------*/
   if (a_src == NULL)  return  -11;
   if (a_max <=  0) {
      a_src [0] = '\0';
      if (a_max < 0)  return  -12;
      else            return    0;
   }
   a_src [a_max - 1] = '\0';
   /*---(move)---------------------------*/
   for (i = 0; i < a_max; ++i) {
      /*---(check for end)---------*/
      if (a_src [i] == '\0')  break;
      /*---(single quotes)---------*/
      if (a_src [i] == '\'') {
         if (i + 2 < a_max && a_src [i + 2] == '\'') {
            if (a_type == 'u') {
               for (j = i; j < a_max - 3; ++j) {
                  if (a_src [j] == '\0')  break;
                  a_src [j] = a_src [j + 3];
               }
               --i;
               continue;
            }
            i += 2;
            continue;
         }
      }
      /*---(escaped quotes)--------*/
      if (a_src [i] == '\\') {
         if (i + 1 < a_max && a_src [i + 1] == '"') {
            i += 1;
            continue;
         }
      }
      /*---(double quotes)---------*/
      if (a_src [i] == '"') {
         if (q == 0)  q = 1;
         else         q = 0;
         for (j = i; j < a_max; ++j) {
            if (a_src [j] == '\0')  break;
            a_src [j] = a_src [j + 1];
         }
         --i;
         continue;
      }
      if (a_type == 'u' && q == 1) {
         for (j = i; j < a_max; ++j) {
            if (a_src [j] == '\0')  break;
            a_src [j] = a_src [j + 1];
         }
         --i;
         continue;
      }
      /*---(inside)----------------*/
      if (q == 0)  continue;
      if (a_type == 'r' && a_src [i] == G_KEY_SPACE)   a_src [i] = G_CHAR_PLACE;
      /*---(done)------------------*/
   }
   /*---(complete)-----------------------*/
   return 0;
}

char
ystrldequote             (uchar a_src [LEN_ANY], int a_max)
{
   return ystr__quote ('d', a_src, a_max);
}

char
ystrlrequote             (uchar a_src [LEN_ANY], int a_max)
{
   return ystr__quote ('r', a_src, a_max);
}

char
ystrlunquote             (uchar a_src [LEN_ANY], int a_max)
{
   return ystr__quote ('u', a_src, a_max);
}

char
ystrlunall               (uchar a_src [LEN_ANY], int a_max)
{
   char        rc          =    0;
   rc = ystrlundoc   (a_src, a_max);
   if (rc >= 0)  rc = ystrlunquote (a_src, a_max);
   return rc;
}

char 
ystrldisplay            (char *a_text, int a_width, char *r_field)
{
   int         l           =    0;
   if (a_text == NULL) {
      snprintf (unit_answer, a_width + 1, "%s%s", "(null)", YSTR_EDOTS);
   } else if (a_text [0] == '\0') {
      snprintf (unit_answer, a_width + 1, "%s%s", "´", YSTR_EDOTS);
   } else {
      l = strlen (a_text);
      snprintf (unit_answer, a_width + 1, "%s%s", a_text, YSTR_EDOTS);
   }
   ystrldchg (unit_answer, ' ', '·', a_width);
   if (l >= a_width)  unit_answer [a_width - 1] = '>';
   if (r_field != NULL)  strcpy (r_field, unit_answer);
   return 0;
}



/*====================------------------------------------====================*/
/*===----                        padding strings                       ----===*/
/*====================------------------------------------====================*/
static void      o___PADDING_________________o (void) {;}

/*> char                                                                                                                            <* 
 *> ystrlpad              (char a_src [LEN_ANY], char a_out [LEN_ANY], char a_fil, char a_ali, int a_max)                           <* 
 *> {                                                                                                                               <* 
 *>    /+---(locals)-----------+-----+-----+-+/                                                                                     <* 
 *>    char        rce         =  -10;               /+ return code for errors    +/                                                <* 
 *>    int         x_len       =    0;                                                                                              <* 
 *>    char        x_temp      [200] = "";                                                                                          <* 
 *>    char        x_final     [200] = "";                                                                                          <* 
 *>    char       *x_fore      = YSTR_EMPTY;                                                                                        <* 
 *>    char       *x_back      = YSTR_EMPTY;                                                                                        <* 
 *>    int         i           =    0;                                                                                              <* 
 *>    int         x_npre      =    0;              /+ number of prefix fills     +/                                                <* 
 *>    int         x_nsuf      =    0;              /+ number of suffix fills     +/                                                <* 
 *>    int         x_off       =    0;              /+ position of content beg    +/                                                <* 
 *>    int         x_adj       =    0;              /+ adjusted width             +/                                                <* 
 *>    int         x_width     =    0;                                                                                              <* 
 *>    /+---(header)-------------------------+/                                                                                     <* 
 *>    DEBUG_YSTR   yLOG_senter  (__FUNCTION__);                                                                                    <* 
 *>    /+---(defence)------------------------+/                                                                                     <* 
 *>    DEBUG_YSTR   yLOG_spoint  (a_out);                                                                                           <* 
 *>    --rce;  if (a_out == NULL) {                                                                                                 <* 
 *>       DEBUG_YSTR   yLOG_snote   ("a_out null");                                                                                 <* 
 *>       DEBUG_YSTR   yLOG_sexitr  (__FUNCTION__, rce);                                                                            <* 
 *>       return rce;                                                                                                               <* 
 *>    }                                                                                                                            <* 
 *>    ystrlcpy (a_out, YSTR_EMPTY, a_max);                                                                                         <* 
 *>    DEBUG_YSTR   yLOG_spoint  (a_src);                                                                                           <* 
 *>    --rce;  if (a_src == NULL) {                                                                                                 <* 
 *>       ystrlcpy (a_out, "#p/src", a_max);                                                                                        <* 
 *>       DEBUG_YSTR   yLOG_snote   ("a_src null");                                                                                 <* 
 *>       DEBUG_YSTR   yLOG_sexitr  (__FUNCTION__, rce);                                                                            <* 
 *>       return rce;                                                                                                               <* 
 *>    }                                                                                                                            <* 
 *>    DEBUG_YSTR   yLOG_schar   (a_fil);                                                                                           <* 
 *>    --rce;  if (ystr9filler (a_fil) < 0) {                                                                                       <* 
 *>       ystrlcpy (a_out, "#p/fil", a_max);                                                                                        <* 
 *>       DEBUG_YSTR   yLOG_snote   ("filler bad");                                                                                 <* 
 *>       DEBUG_YSTR   yLOG_sexitr  (__FUNCTION__, rce);                                                                            <* 
 *>       return rce;                                                                                                               <* 
 *>    }                                                                                                                            <* 
 *>    DEBUG_YSTR   yLOG_schar   (a_ali);                                                                                           <* 
 *>    --rce;  if (ystr9align (a_ali) < 0) {                                                                                        <* 
 *>       ystrlcpy (a_out, "#p/ali", a_max);                                                                                        <* 
 *>       DEBUG_YSTR   yLOG_snote   ("alignment bad");                                                                              <* 
 *>       DEBUG_YSTR   yLOG_sexitr  (__FUNCTION__, rce);                                                                            <* 
 *>       return rce;                                                                                                               <* 
 *>    }                                                                                                                            <* 
 *>    /+---(prepare)------------------------+/                                                                                     <* 
 *>    if (a_ali == '?')  a_ali = '<';                                                                                              <* 
 *>    x_len  = strlen (a_src);                                                                                                     <* 
 *>    /+---(shortcut for exact size)--------+/                                                                                     <* 
 *>    if (x_len == a_max) {                                                                                                        <* 
 *>       sprintf (a_out, "%-*.*s", a_max, a_max, a_src);                                                                           <* 
 *>       return 0;                                                                                                                 <* 
 *>    }                                                                                                                            <* 
 *>    /+---(shortcut for too long)----------+/                                                                                     <* 
 *>    else if (x_len >  a_max) {                                                                                                   <* 
 *>       switch (a_ali) {                                                                                                          <* 
 *>       case '<' : case '[' : case '{' : case ':' : default :                                                                     <* 
 *>          x_adj  = a_max - 1;                                                                                                    <* 
 *>          x_off  = 0;                                                                                                            <* 
 *>          sprintf (a_out, "%-*.*s>", x_adj, x_adj, a_src + x_off);                                                               <* 
 *>          break;                                                                                                                 <* 
 *>       case '|' : case '^' :                                                                                                     <* 
 *>          x_adj  = a_max - 2;                                                                                                    <* 
 *>          x_off  = x_len - a_max - ((x_len - a_max) / 2) + 1;                                                                    <* 
 *>          sprintf (a_out, "<%-*.*s>", x_adj, x_adj, a_src + x_off);                                                              <* 
 *>          break;                                                                                                                 <* 
 *>       case '>' : case ']' : case '}' : case '\'' :                                                                              <* 
 *>          x_adj  = a_max - 1;                                                                                                    <* 
 *>          x_off  = x_len - a_max + 1;                                                                                            <* 
 *>          sprintf (a_out, "<%-*.*s", x_adj, x_adj, a_src + x_off);                                                               <* 
 *>          break;                                                                                                                 <* 
 *>       }                                                                                                                         <* 
 *>       return 0;                                                                                                                 <* 
 *>    }                                                                                                                            <* 
 *>    /+---(set filler)---------------------+/                                                                                     <* 
 *>    switch (a_fil) {                                                                                                             <* 
 *>    case '?' : x_fore = x_back = YSTR_EMPTY;                  break;                                                             <* 
 *>    case '²' : x_fore = x_back = YSTR_EMPTY;                  break;                                                             <* 
 *>    case '-' : x_fore = x_back = YSTR_DASH;                   break;                                                             <* 
 *>    case '=' : x_fore = x_back = YSTR_EQUAL;                  break;                                                             <* 
 *>    case '_' : x_fore = x_back = YSTR_UNDER;                  break;                                                             <* 
 *>    case '.' : x_fore = x_back = YSTR_EDOTS;                  break;                                                             <* 
 *>    case '·' : x_fore = x_back = YSTR_EDOTS;                  break;                                                             <* 
 *>    case '+' : x_fore = x_back = YSTR_PLUS;                   break;                                                             <* 
 *>    case '@' : x_fore = x_back = YSTR_BIGDOT;                 break;                                                             <* 
 *>    case '~' : x_fore = x_back = YSTR_RULER;                  break;                                                             <* 
 *>    default  : x_fore = x_back = YSTR_EMPTY;                  break;                                                             <* 
 *>    }                                                                                                                            <* 
 *>    /+---(prefix/suffix)------------------+/                                                                                     <* 
 *>    sprintf (x_temp, "%s"     , a_src);                                                                                          <* 
 *>    switch (a_ali) {                                                                                                             <* 
 *>    case '{' :                                                                                                                   <* 
 *>       if (x_len + 4 <= a_max)  sprintf (x_temp, "%2.2s%s", x_fore + 1, a_src);                                                  <* 
 *>       a_ali = '[';                                                                                                              <* 
 *>       break;                                                                                                                    <* 
 *>    case '}' :                                                                                                                   <* 
 *>       if (x_len + 4 <= a_max)  sprintf (x_temp, "%s%2.2s", a_src, x_back + a_max - 3);                                          <* 
 *>       a_ali = ']';                                                                                                              <* 
 *>       break;                                                                                                                    <* 
 *>    }                                                                                                                            <* 
 *>    x_len  = strlen (x_temp);                                                                                                    <* 
 *>    /+---(fix formats)--------------------+/                                                                                     <* 
 *>    if (x_len + 2 > a_max) {                                                                                                     <* 
 *>       switch (a_ali) {                                                                                                          <* 
 *>       case '[' :    a_ali = '<'; break;                                                                                         <* 
 *>       case ']' :    a_ali = '>'; break;                                                                                         <* 
 *>       }                                                                                                                         <* 
 *>    }                                                                                                                            <* 
 *>    /+---(create)-------------------------+/                                                                                     <* 
 *>    x_nsuf  = (a_max - x_len) / 2;                                                                                               <* 
 *>    x_npre  = a_max - x_len - x_nsuf;                                                                                            <* 
 *>    switch (a_ali) {                                                                                                             <* 
 *>    case '<' : sprintf (x_final, "%s%.*s", x_temp, a_max - x_len, x_back + x_len);                                     break;    <* 
 *>    case ':' : sprintf (x_final, "%s%.*s :", x_temp, a_max - x_len - 2, x_back + x_len);                                break;   <* 
 *>    case '>' : sprintf (x_final, "%.*s%s", a_max - x_len, x_fore, x_temp);                                             break;    <* 
 *>    case '\'': sprintf (x_final, "%.*s%s :", a_max - x_len - 2, x_fore, x_temp);                                        break;   <* 
 *>    case '|' : sprintf (x_final, "%.*s%s%.*s", x_npre, x_fore, x_temp, x_nsuf, x_back + x_len + x_npre);               break;    <* 
 *>    case '[' : sprintf (x_final, "[%s%.*s]", x_temp, a_max - x_len - 2, x_back + x_len + 1);                           break;    <* 
 *>    case ']' : sprintf (x_final, "[%.*s%s]", a_max - x_len - 2, x_fore + 1, x_temp);                                   break;    <* 
 *>    case '^' : sprintf (x_final, "[%.*s%s%.*s]", x_npre - 1, x_fore + 1, x_temp, x_nsuf - 1, x_back + x_len + x_npre); break;    <* 
 *>    }                                                                                                                            <* 
 *>    /+---(copy)---------------------------+/                                                                                     <* 
 *>    ystrlcpy (a_out, x_final, a_max + 1);                                                                                        <* 
 *>    /+---(complete)-----------------------+/                                                                                     <* 
 *>    DEBUG_YSTR   yLOG_sexit   (__FUNCTION__);                                                                                    <* 
 *>    return 0;                                                                                                                    <* 
 *> }                                                                                                                               <*/

/*> char                                                                                              <* 
 *> ystrlpadn                (int   a_src, char a_out [LEN_ANY], char a_fil, char a_ali, int a_max)   <* 
 *> {                                                                                                 <* 
 *>    char        t           [LEN_LABEL] = "";                                                      <* 
 *>    sprintf (t, "%d", a_src);                                                                      <* 
 *>    return ystrlpad (t, a_out, a_fil, a_ali, a_max);                                               <* 
 *> }                                                                                                 <*/

/*> char*                                                                                <* 
 *> ystrlpadquick           (char a_src [LEN_ANY], char a_ali, char a_fil, int a_max)    <* 
 *> {                                                                                    <* 
 *>    static char x_print     [LEN_HUND]  = "";                                         <* 
 *>    if      (a_src [0] == '\0')  ystrlpad ("´"     , x_print, a_fil, a_ali, a_max);   <* 
 *>    else if (a_src != NULL)      ystrlpad (a_src   , x_print, a_fil, a_ali, a_max);   <* 
 *>    else                         ystrlpad ("(null)", x_print, a_fil, a_ali, a_max);   <* 
 *>    return x_print;                                                                   <* 
 *> }                                                                                    <*/


/*> int                                                                                                                                                       <* 
 *> ystrlhint                (int n, char a_spec [LEN_SHORT], char r_label [LEN_SHORT])                                                                       <* 
 *> {                                                                                                                                                         <* 
 *>    /+---(locals)-----------+-----+-----+-+/                                                                                                               <* 
 *>    char        rce         =  -10;                                                                                                                        <* 
 *>    int         i           =    0;                                                                                                                        <* 
 *>    int         l           =    0;                                                                                                                        <* 
 *>    int         a           =    1;                                                                                                                        <* 
 *>    int         b           =    1;                                                                                                                        <* 
 *>    int         c           =    1;                                                                                                                        <* 
 *>    char        t           [LEN_SHORT] = "";                                                                                                              <* 
 *>    char       *p           = NULL;                                                                                                                        <* 
 *>    int         m           [LEN_SHORT] = { 0, 0, 0, 0, 0 };                                                                                               <* 
 *>    /+---(defense)------------------------+/                                                                                                               <* 
 *>    --rce;  if (a_spec == NULL)         return rce;                                                                                                        <* 
 *>    l = strlen (a_spec);                                                                                                                                   <* 
 *>    --rce;  if (l < 1)                  return rce;                                                                                                        <* 
 *>    --rce;  if (l > 4)                  return rce;                                                                                                        <* 
 *>    /+---(default)------------------------+/                                                                                                               <* 
 *>    for (i = 0; i < l; ++i)   t [i] = '·';                                                                                                                 <* 
 *>    t [l] = '\0';                                                                                                                                          <* 
 *>    if (r_label != NULL)  strcpy (r_label, t);                                                                                                             <* 
 *>    --rce;  if (n < 0)                  return rce;                                                                                                        <* 
 *>    /+> printf ("-----------------------------------------------------\n");            <+/                                                                 <* 
 *>    /+> printf ("%4dn %2d[%s]   %s\n", n, l, a_spec, t);                               <+/                                                                 <* 
 *>    /+---(set maximum)--------------------+/                                                                                                               <* 
 *>    a = 1;                                                                                                                                                 <* 
 *>    --rce;  for (i = l - 1; i >= 0; --i) {                                                                                                                 <* 
 *>       switch (a_spec [i]) {                                                                                                                               <* 
 *>       case 'l'  : p = YSTR_LOWER;                break;                                                                                                   <* 
 *>       case 'u'  : p = YSTR_UPPER;                break;                                                                                                   <* 
 *>       case 'A'  : p = YSTR_LOWER YSTR_UPPER;     break;                                                                                                   <* 
 *>       case 'ê'  : p = YSTR_GREEK;                break;                                                                                                   <* 
 *>       case '9'  : p = YSTR_NUMBER;               break;                                                                                                   <* 
 *>       default   : return rce;                    break;                                                                                                   <* 
 *>       }                                                                                                                                                   <* 
 *>       m [i] = a;                                                                                                                                          <* 
 *>       c  = strlen (p);                                                                                                                                    <* 
 *>       a *= c;                                                                                                                                             <* 
 *>       /+> printf ("%d) %2d  %-55.55s  %4dm  %5da\n", i, strlen (p), p, m [i], a);     <+/                                                                 <* 
 *>    }                                                                                                                                                      <* 
 *>    --rce;  if (n >= a)                 return rce;                                                                                                        <* 
 *>    /+---(build hint)---------------------+/                                                                                                               <* 
 *>    /+> printf ("%2d[%s]   %s\n", l, a_spec, t);                                       <+/                                                                 <* 
 *>    --rce;  for (i = 0; i < l; ++i) {                                                                                                                      <* 
 *>       switch (a_spec [i]) {                                                                                                                               <* 
 *>       case 'l'  : p = YSTR_LOWER;                break;                                                                                                   <* 
 *>       case 'u'  : p = YSTR_UPPER;                break;                                                                                                   <* 
 *>       case 'A'  : p = YSTR_LOWER YSTR_UPPER;     break;                                                                                                   <* 
 *>       case 'ê'  : p = YSTR_GREEK;                break;                                                                                                   <* 
 *>       case '9'  : p = YSTR_NUMBER;               break;                                                                                                   <* 
 *>       default   : return rce;                    break;                                                                                                   <* 
 *>       }                                                                                                                                                   <* 
 *>       c  = strlen (p);                                                                                                                                    <* 
 *>       b  = n / m [i];                                                                                                                                     <* 
 *>       /+> printf ("%2d[%s] %-5.5s, %dl : %4dn, %4da : %2dc, %di : %4dm %db : n = %4d\n", c, p, a_spec, l, n, a, c, i, m [i], b, n - (b * m [i]));   <+/   <* 
 *>       if (b > c)  return rce;                                                                                                                             <* 
 *>       t [i] = p [b];                                                                                                                                      <* 
 *>       n -= b * m [i];                                                                                                                                     <* 
 *>    }                                                                                                                                                      <* 
 *>    /+---(save back)----------------------+/                                                                                                               <* 
 *>    /+> printf ("%2d[%s]   %s\n", l, a_spec, t);                                       <+/                                                                 <* 
 *>    if (r_label != NULL)  strcpy (r_label, t);                                                                                                             <* 
 *>    /+---(complete)-----------------------+/                                                                                                               <* 
 *>    return a;                                                                                                                                              <* 
 *> }                                                                                                                                                         <*/

char*
ystrldisp                (char a_txt [LEN_HUND], char a_len, char a_out [LEN_ANY], char a_max)
{
   char        rce         =  -10;
   int         l           =    0;
   --rce;  if (a_out == NULL) {
      return rce;
   }
   --rce;  if (a_txt == NULL) {
      snprintf (a_out, a_max, "(a_out)");
      return rce;
   }
   l = strlen (a_txt);
   if (a_len <= 9) {
      if (l <= a_len)    snprintf  (a_out, a_max, "%1då%.*sæ", l, a_len, a_txt);
      else               snprintf  (a_out, a_max, "+å%.*s>"  ,    a_len, a_txt);
   }
   else if (a_len <= 99) {
      if (l <= a_len)    snprintf  (a_out, a_max, "%2då%.*sæ", l, a_len, a_txt);
      else               snprintf  (a_out, a_max, "++å%.*s>" ,    a_len, a_txt);
   }
   else {
      strcpy   (a_out, "(too big)");
   }
   return 0;
}


