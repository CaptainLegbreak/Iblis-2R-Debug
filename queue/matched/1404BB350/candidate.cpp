// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BEB20;

extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern Object_1404BEB20* g_0000000149D5F810;   // 0x0000000149D5F810
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BF010(int, unsigned short, int);   // 0x00000001404BF010
int sub_00000001404BF680();   // 0x00000001404BF680
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30

// 0x00000001404BB350
bool sub_00000001404BB350(unsigned char nArg1)
{
    sub_00000001404BD9A0(1);
    int nLocal1 = sub_00000001404BF680();
    g_0000000149D5F810 = (Object_1404BEB20*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)(long long)nLocal1);
    sub_00000001404BF010(0, 0xD35, nLocal1);
    return true;
}
