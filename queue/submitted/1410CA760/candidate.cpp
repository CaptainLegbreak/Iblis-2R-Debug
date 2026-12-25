// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410CA760;
struct Object_1410CA760
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410C3C70(void*, void*);   // 0x00000001410C3C70
void* sub_00000001410E2050(void*);   // 0x00000001410E2050
void sub_0000000141119480(void*);   // 0x0000000141119480
void* sub_0000000141119D00(void*);   // 0x0000000141119D00

// 0x00000001410CA760
void sub_00000001410CA760(Object_1410CA760* pArg1, void* pArg2)
{
    sub_0000000141119480(pArg1);
    void* pLocal1 = sub_0000000141119D00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)8, pLocal1);
    void* pLocal3 = sub_00000001410E2050(pArg2);
    sub_00000001410C3C70(pLocal2, pLocal3);
    pArg1->n40 = 1;
}
