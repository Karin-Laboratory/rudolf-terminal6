/* Public dummy vector only; no owner or device credential. */
extern char *crypt(const char *, const char *);
extern long write(int, const void *, unsigned long);
extern void _exit(int);
static int same(const char *a, const char *b) { while (*a && *b && *a == *b) {a++; b++;} return *a == *b; }
void _start(void) {
 const char expected[] = "$6$testsalt$yWfFh9GCKcL7jCZTMT4JmFMeUAWa/zTDOqR63E.qTIVDbX2wfKEcbkfcXK/TO7UctDivWSC/zdSYdai3hGWRK0";
 char *got = crypt("rudolf-dummy", "$6$testsalt$");
 if (got && same(got, expected)) { write(1,"SHA512_DUMMY_EXACT_PASS\n",24); _exit(0); }
 write(1,"SHA512_DUMMY_EXACT_FAIL\n",24); _exit(1);
}
