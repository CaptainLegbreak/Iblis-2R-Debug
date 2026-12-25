// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE3ED0;
struct Object_142DE3ED0
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014AF7A458;   // 0x000000014AF7A458
void sub_0000000141A396A0(int, int, int);   // 0x0000000141A396A0
void sub_0000000142DB4DC0(void*, void*);   // 0x0000000142DB4DC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142DE17B0(void*);   // 0x0000000142DE17B0
void* sub_0000000142DE8200(void*, void*);   // 0x0000000142DE8200
int sub_0000000142DF6D00(void*);   // 0x0000000142DF6D00
int sub_0000000142DF9580(void*);   // 0x0000000142DF9580

// 0x0000000142DE3ED0
void* sub_0000000142DE3ED0(void* pArg1, void* pArg2)
{
    if (pArg2 == pArg1)
        return pArg1;
    if (g_000000014AF7A458)
    {
        int nLocal1 = sub_0000000142DF9580(pArg1);
        int nLocal2 = sub_0000000142DF6D00(pArg2);
        int nLocal3 = sub_0000000142DF6D00(pArg1);
        sub_0000000141A396A0(nLocal3, nLocal2, nLocal1);
    }
    Object_142DE3ED0 tLocal4;
    sub_0000000142DB4DC0(pArg1, sub_0000000142DE8200(pArg2, &tLocal4));
    sub_0000000142DE17B0(&tLocal4);
    return pArg1;
}
