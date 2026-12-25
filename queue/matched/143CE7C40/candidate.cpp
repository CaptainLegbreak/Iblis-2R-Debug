// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6BB20_1;
struct Object_143CE7C40;
struct Object_143CE7C40_1;
struct Object_143CE7C40_2;
struct Object_143CE7C40_3;
struct Object_143CE7C40_4;
struct Object_143D02D70_Arg3;
struct Object_143D02D70_Arg3
{
    char _unk0x00[0x18];
};
struct Object_143CE7C40_4
{
    void* _unk0x00[3];
};
struct Object_143CE7C40_3
{
    void* _unk0x00[3];
};
struct Object_143CE7C40_2
{
    void* _unk0x00[3];
};
struct Object_143CE7C40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53F];
};
struct Object_143CE7C40
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0xA820];
    unsigned char nAD21;                    // 0xAD21
    char _unk0xAD22[0x136];
    unsigned char nAE58;                    // 0xAE58
};

void* sub_0000000140F6B800(void*);   // 0x0000000140F6B800
void* sub_0000000140F6BB20(Object_140F6BB20_1*);   // 0x0000000140F6BB20
bool sub_00000001434DC5F0(void*, void*);   // 0x00000001434DC5F0
void* sub_00000001434E5840(void*, void*);   // 0x00000001434E5840
void* sub_00000001434E6B30(void*, void*, void*);   // 0x00000001434E6B30
bool sub_0000000143CE8110(void*, void*, unsigned char, unsigned short);   // 0x0000000143CE8110
bool sub_0000000143D022B0(void*);   // 0x0000000143D022B0
void* sub_0000000143D02D70(void*, void*, Object_143D02D70_Arg3);   // 0x0000000143D02D70

// 0x0000000143CE7C40
bool sub_0000000143CE7C40(Object_143CE7C40* pArg1)
{
    bool bLocal1 = false;
    if (!sub_0000000143D022B0(&pArg1->nAE58))
    {
        Object_140F6BB20_1* pLocal2 = (Object_140F6BB20_1*)(&pArg1->n500);
        Object_143CE7C40_1* pLocal3 = (Object_143CE7C40_1*)sub_0000000140F6B800(pLocal2);
        for (Object_143CE7C40_1* pLocal4 = (Object_143CE7C40_1*)sub_0000000140F6BB20(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_143CE7C40_1* pLocal5 = pLocal3;
            void* pLocal6 = &pArg1->nAE58;
            Object_143CE7C40_2 tLocal7;
            sub_00000001434E6B30(pLocal6, &tLocal7, &pLocal5->n00);
            void* pLocal8 = &pArg1->nAE58;
            Object_143CE7C40_3 tLocal9;
            if (sub_00000001434DC5F0(&tLocal7, sub_00000001434E5840(pLocal8, &tLocal9)) && sub_0000000143CE8110(pArg1, pLocal5, 1, 8))
            {
                void* pLocal10 = &pArg1->nAE58;
                Object_143CE7C40_4 tLocal11;
                sub_0000000143D02D70(pLocal10, &tLocal11, *(Object_143D02D70_Arg3*)(&tLocal7));
                pArg1->nAD21 = 1;
                bLocal1 = true;
            }
        }
    }
    return bLocal1;
}
