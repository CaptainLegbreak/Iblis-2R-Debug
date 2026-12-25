// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041D970;
struct Object_14041D970_1;
struct Object_14041D970_1
{
    Object_14041D970* p00;                  // 0x00
    int* p08;                               // 0x08
};
struct Object_14041D970
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};

extern char g_0000000149951DE0[];   // 0x0000000149951DE0
void sub_0000000140419D70(void*, void*, void*, void*, void*);   // 0x0000000140419D70
void* sub_000000014041CC50(void*, void*);   // 0x000000014041CC50
int sub_00000001415B69A0(void*);   // 0x00000001415B69A0

// 0x000000014041D970
void sub_000000014041D970(Object_14041D970_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p00->n30;
    int nLocal2 = sub_00000001415B69A0(sub_000000014041CC50(pLocal1, (void*)(long long)*pArg1->p08));
    sub_0000000140419D70(g_0000000149951DE0, (void*)"All tile chunks except the last must have the same number of tiles.", &pArg1->p00->n48, pArg1->p08, &nLocal2);
}
