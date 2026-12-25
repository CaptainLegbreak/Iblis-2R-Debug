// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9BA40;

void sub_0000000140BE3B10(void*, void*, void*);   // 0x0000000140BE3B10
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BE2440
int sub_0000000140BE2440(void* pArg1, int nArg2)
{
    int nLocal1;
    memset(&nLocal1, 0, 8);
    nLocal1 = nArg2;
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3B10, &nLocal1);
    int nLocal2;
    return nLocal2;
}
