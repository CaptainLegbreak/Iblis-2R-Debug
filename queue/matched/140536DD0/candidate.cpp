// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;

extern void* g_0000000149DC7280;   // 0x0000000149DC7280
extern unsigned char g_0000000149DC728C;   // 0x0000000149DC728C
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220

// 0x0000000140536DD0
void sub_0000000140536DD0(unsigned char nArg1)
{
    g_0000000149DC728C = nArg1;
    if (nArg1)
    {
        sub_0000000140536CB0(g_0000000149DC7280);
        void* pLocal1 = sub_000000014158F8B0();
        sub_00000001415CD220(pLocal1, 1);
        return;
    }
    sub_0000000140535F70(0);
}
