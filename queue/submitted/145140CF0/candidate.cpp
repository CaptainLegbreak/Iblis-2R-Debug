// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145140CF0;
struct Object_145140CF0_1;
struct Object_145140CF0_2;
struct Object_145140CF0_3;
struct Object_145140CF0_4;
struct Object_145140CF0_4
{
    void* _unk0x00[2];
};
struct Object_145140CF0_3
{
    void* _unk0x00[4];
};
struct Object_145140CF0_2
{
    void* _unk0x00[3];
};
struct Object_145140CF0_1
{
    Object_145140CF0* p00;                  // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1B7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x1F];
    unsigned char n208;                     // 0x208
};
struct Object_145140CF0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
void* sub_0000000140F49E70(void*, void*);   // 0x0000000140F49E70
bool sub_00000001451480D0(void*, void*);   // 0x00000001451480D0
bool sub_0000000145148470(void*);   // 0x0000000145148470
bool sub_000000014514A090(void*, void*, void*);   // 0x000000014514A090
void* sub_000000014514CBE0(void*, void*);   // 0x000000014514CBE0
void* sub_000000014514D6A0(void*, void*, void*);   // 0x000000014514D6A0

// 0x0000000145140CF0
bool sub_0000000145140CF0(void* pArg1, void* pArg2, Object_145140CF0_1* pArg3)
{
    void* pLocal1 = &pArg3->p00->nB0;
    Object_145140CF0_2 tLocal2;
    void* pLocal3 = sub_000000014514D6A0(pLocal1, &tLocal2, &pArg3->n1E8);
    void* pLocal4 = &pArg3->p00->nB0;
    Object_145140CF0_3 tLocal5;
    void* pLocal6 = sub_000000014514CBE0(pLocal4, &tLocal5);
    if (sub_00000001451480D0(pLocal3, pLocal6))
        return false;
    void* pLocal7;
    if (sub_0000000145148470(&pArg3->n30) && !(pLocal7 = &pArg3->n30, sub_000000014514A090(pLocal7, pArg1, pArg2)))
        return false;
    if (pArg2 > nullptr)
    {
        void* pLocal8 = &pArg3->n208;
        Object_145140CF0_4 tLocal9;
        Object_145140CF0_4* pLocal10 = &tLocal9;
        sub_0000000140F49E70(pLocal8, sub_00000001403BEC40(pLocal10, pArg1, pArg2));
    }
    return true;
}
