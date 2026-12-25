// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A6320;
struct Object_1419A6320_1;
struct Object_1419A6320_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1419A6320
{
    void* _unk0x00[3];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_00000001419A2FE0(void*, void*);   // 0x00000001419A2FE0
void sub_00000001419A3D50(void*);   // 0x00000001419A3D50
bool sub_00000001419A4F30(void*, void*);   // 0x00000001419A4F30
void* sub_00000001419A6600(void*);   // 0x00000001419A6600

// 0x00000001419A6320
bool sub_00000001419A6320(Object_1419A6320_1* pArg1, void* pArg2)
{
    Object_1419A6320 tLocal1;
    void* pLocal2 = sub_00000001419A2FE0(&tLocal1, sub_00000001419A6600(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_00000001419A4F30(pLocal2, pLocal3);
    sub_00000001419A3D50(&tLocal1);
    return bLocal4;
}
