// ICU 58.1 (ICU licence): the library's own text.
// iblis: lang:c
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <assert.h>
#include <stdlib.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
typedef void *__cdecl UMemAllocFn(const void *context, size_t size);
typedef void *__cdecl UMemReallocFn(const void *context, void *mem, size_t size);
extern void uprv_checkValidMemory(const void *p, size_t n);
static char gValidMemorySink = 0;

#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\cmemory.c"
// 0x000000014533D970
extern void uprv_checkValidMemory(const void *p, size_t n) {







    const char *s = (const char *)p;
    char c = gValidMemorySink;
    size_t i;
    assert(p != ((void *)0));
    for(i = 0; i < n; ++i) {
        c ^= s[i];
    }
    gValidMemorySink = c;
}
