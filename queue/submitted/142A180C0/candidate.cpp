// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A180C0;
struct Object_142A180C0_1;
struct Object_142A180C0_2;
struct Object_142A180C0_2
{
    char _unk0x00[0x78];
    unsigned short n78;                     // 0x78
};
struct Object_142A180C0_1
{
    char _unk0x00[0x100];
};
struct Object_142A180C0
{
    char _unk0x00[0x1];
};

void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
bool sub_0000000142A18250(void*, void*, unsigned short);   // 0x0000000142A18250
void* sub_0000000143776500(void*, char);   // 0x0000000143776500
void* sub_0000000143776590(void*, char);   // 0x0000000143776590
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
unsigned short sub_00000001437B70C0(void*, void*, int, void*);   // 0x00000001437B70C0

// 0x0000000142A180C0
void sub_0000000142A180C0(Object_142A180C0_2* pArg1, char* pArg2)
{
    Object_142A180C0* pLocal1 = (Object_142A180C0*)sub_0000000143776590(pArg2, 58);
    Object_142A180C0* pLocal2 = (Object_142A180C0*)sub_0000000143776500(pArg2, 58);
    Object_142A180C0_1 tLocal3;
    if (!pLocal1 || pLocal1 && pLocal1 != pLocal2 && *(char*)((char*)pLocal1 - 1) != 93)
    {
        pArg1->n78 = 0;
        sub_00000001403BE0C0(&tLocal3, pArg2);
    }
    else
    {
        pArg1->n78 = sub_00000001437B70C0(pLocal1 + 1, nullptr, 0, nullptr);
        if (pLocal1 != pLocal2 && *(char*)((char*)pLocal1 - 1) == 93 && *pArg2 == 91)
        {
            ++pArg2;
            --pLocal1;
        }
        void* pLocal4 = (void*)256;
        void* pLocal5 = (void*)((long long)pLocal1 - (long long)pArg2 + 1);
        sub_0000000143776A30(&tLocal3, *(void**)sub_0000000140352640(&pLocal5, &pLocal4), pArg2);
    }
    sub_0000000142A18250(pArg1, &tLocal3, pArg1->n78);
}
