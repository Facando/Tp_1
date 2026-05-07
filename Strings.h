#ifndef STRINGS_H_INCLUDED
#define STRINGS_H_INCLUDED

int IsEmpty(const char *s);
int GetLength(const char *s);
int AreEqual(const char *s1, const char *s2);
int AreDecimalDigits(const char *s);
int Contains(const char *s, char c);
int ToInteger(const char *s);
int IsUpperCase(const char *s);
char *Concatenate(char *dest, const char *src);
char *Power(char *dest, const char *src, int n);
char *Reverse(char *s);

#endif /* STRINGS_H_INCLUDED */