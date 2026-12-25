// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FCC40;
struct Object_1419FCC40_1;
struct Object_1419FCC40_1
{
    char _unk0x00[0x20];
};
struct Object_1419FCC40
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void* sub_000000014051B590(void*);   // 0x000000014051B590
void* sub_000000014052F050(void*);   // 0x000000014052F050
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
void sub_00000001419FE610(void*);   // 0x00000001419FE610
void sub_00000001419FEA90(void*);   // 0x00000001419FEA90
void sub_00000001437095F0(void*);   // 0x00000001437095F0
int sub_000000014370A5E0(unsigned char, float, float);   // 0x000000014370A5E0

// 0x00000001419FCC40
void sub_00000001419FCC40(void* pArg1)
{
    sub_00000001419FE610(&((Object_1419FCC40*)pArg1)->n00);
    sub_00000001419FEA90(&((Object_1419FCC40*)pArg1)->n00);
    Object_1419FCC40_1 tLocal1;
    sub_000000014052F050(&tLocal1);
    sub_00000001437095F0(&tLocal1);
    Object_1419FCC40_1* pLocal2 = &tLocal1;
    unsigned char* pLocal3 = (unsigned char*)sub_000000014051AD20(pLocal2);
    for (unsigned char* pLocal4 = (unsigned char*)sub_000000014051B590(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        unsigned char nLocal5 = *pLocal3;
        sub_000000014370A5E0(nLocal5, 0.0f, 0.0f);
    }
    sub_0000000140530AA0(&tLocal1);
}
