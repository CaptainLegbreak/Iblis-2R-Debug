// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7C30;
struct Object_1457F7C30
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
};

void* sub_00000001403478B0(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void* sub_0000000140A1C400(void*);   // 0x0000000140A1C400
void sub_0000000143D324A0(void*, void*);   // 0x0000000143D324A0
void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457AAB60(void*);   // 0x00000001457AAB60
bool sub_00000001457F9DB0(void*);   // 0x00000001457F9DB0
void sub_00000001457FA9E0(void*, void*);   // 0x00000001457FA9E0

// 0x00000001457F7C30
void sub_00000001457F7C30(Object_1457F7C30* pArg1, void* pArg2)
{
    if (sub_0000000140A1C200(&pArg1->nB8))
    {
        void* pLocal1 = sub_00000001403478B0(pArg2);
        long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
        long long nLocal3 = nLocal2 - *(long long*)sub_0000000140A1C400(&pArg1->nB8);
        sub_0000000143D324A0(&pArg1->nC8, &nLocal3);
        if (sub_00000001457F9DB0(&pArg1->nF0))
        {
            void* pLocal4 = sub_00000001457AAB60(sub_00000001457AA4A0(&pArg1->nF0));
            void* pLocal5 = *(void**)sub_0000000140A1C400(&pArg1->nC8);
            sub_00000001457FA9E0(pLocal4, pLocal5);
        }
    }
}
