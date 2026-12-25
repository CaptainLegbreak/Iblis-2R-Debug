// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BD780;

extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern unsigned char g_0000000149D5F801;   // 0x0000000149D5F801
void sub_00000001404BD780(Object_1404BD780*);   // 0x00000001404BD780
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0

// 0x00000001404BD940
void sub_00000001404BD940()
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        sub_00000001404BD780((Object_1404BD780*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1));
    }
    g_0000000149D5F801 = 1;
}
