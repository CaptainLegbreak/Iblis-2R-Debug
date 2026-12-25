// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
bool sub_00000001404BDBF0(int, int, int);   // 0x00000001404BDBF0
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470
void sub_00000001405FA4D0(UNIT*, unsigned short, void*);   // 0x00000001405FA4D0
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0

// 0x00000001404BEDE0
bool sub_00000001404BEDE0(unsigned char nArg1)
{
    if (sub_00000001404B9350())
    {
        sub_00000001405FA4D0((UNIT*)sub_00000001404B9350(), 254, (void*)sub_00000001404BDBF0);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)sub_00000001404BDBF0, 0);
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = 0;
    }
    return true;
}
