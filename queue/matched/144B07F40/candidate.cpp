// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B07F40;
struct Object_144B07F40_1;
struct Object_144B07F40_2;
struct Object_144B07F40
{
    void* p00;                          // 0x00
};
struct Object_144B07F40_1
{
    void* p00;                          // 0x00
};
struct Object_144B07F40_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000144B07DC0(void*);   // 0x0000000144B07DC0
void* sub_0000000144B07DD0(void*);   // 0x0000000144B07DD0
void* sub_0000000144B07DE0(void*);   // 0x0000000144B07DE0

// 0x0000000144B07F40
void sub_0000000144B07F40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = ((Object_144B07F40*)sub_0000000144B07DC0(pArg2))->p00;
    void* pLocal2 = pArg1;
    void* pLocal3 = ((Object_144B07F40_1*)sub_0000000140600B90(pArg5))->p00;
    void* pLocal4 = ((Object_144B07F40_2*)sub_0000000144B07DD0(pArg4))->p00;
    void* pLocal5 = sub_0000000144B07DE0(pArg3);
    ((void (*)(void*, void*, void*, void*))pLocal2)(pLocal1, pLocal5, pLocal4, pLocal3);
}
