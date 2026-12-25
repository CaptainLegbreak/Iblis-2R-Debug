// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0E510;
struct Object_140A0E510_1;
struct Object_140A0E510_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_140A0E510
{
    char _unk0x00[0x60];
};

void* sub_0000000140A1AF50(void*);   // 0x0000000140A1AF50
void sub_00000001437A9C00(void*, void*, void*);   // 0x00000001437A9C00
void sub_00000001437A9D90(void*);   // 0x00000001437A9D90
void sub_00000001437A9E30(void*, void*);   // 0x00000001437A9E30

// 0x0000000140A0E510
int sub_0000000140A0E510(void* pArg1)
{
    Object_140A0E510 tLocal1;
    sub_0000000140A1AF50(&tLocal1);
    sub_00000001437A9D90(&tLocal1);
    sub_00000001437A9C00(&tLocal1, &pArg1, (void*)8);
    Object_140A0E510_1 tLocal2;
    sub_00000001437A9E30(&tLocal1, &tLocal2);
    return tLocal2.an00[0] | tLocal2.an00[1] << 8 | tLocal2.an00[2] << 16 | tLocal2.an00[3] << 24;
}
