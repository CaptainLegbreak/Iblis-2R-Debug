// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143502DF0;
struct Object_143502DF0_1;
struct Object_143502DF0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_143502DF0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033E540(void*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140396240(void*);   // 0x0000000140396240
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_000000014047EDF0(void*);   // 0x000000014047EDF0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
void sub_000000014103BDD0(void*);   // 0x000000014103BDD0
void* sub_0000000141610730(void*);   // 0x0000000141610730
int sub_00000001419FB3D0(void*, void*, void*, void*);   // 0x00000001419FB3D0

// 0x0000000143502DF0
void sub_0000000143502DF0(LootFilterString* pArg1)
{
    sub_00000001405DED50(pArg1, 92, 47);
    if (sub_0000000140363840(pArg1) > (void*)1)
    {
        long long nLocal1 = (long long)sub_000000014033E540(pArg1, (void*)"//", nullptr);
        if (nLocal1 != -1)
        {
            long long nLocal2 = nLocal1;
            while ((unsigned long long)(nLocal1 + 1) < (unsigned long long)sub_000000014033EFC0(pArg1))
            {
                if (*(char*)sub_000000014033AC50(pArg1, (void*)nLocal1) != 47 || *(char*)sub_000000014033AC50(pArg1, (void*)(nLocal1 + 1)) != 47)
                {
                    unsigned char* pLocal3 = (unsigned char*)sub_000000014033AC50(pArg1, (void*)nLocal1);
                    *(unsigned char*)sub_000000014033AC50(pArg1, (void*)nLocal2) = *pLocal3;
                    ++nLocal2;
                }
                ++nLocal1;
            }
            unsigned char* pLocal4 = (unsigned char*)sub_000000014033AC50(pArg1, (void*)nLocal1);
            *(unsigned char*)sub_000000014033AC50(pArg1, (void*)nLocal2) = *pLocal4;
            sub_0000000140480EA0(pArg1, (void*)(nLocal2 + 1));
        }
    }
    while (!sub_00000001419FB3D0(pArg1, nullptr, (void*)2, (void*)"./"))
    {
        sub_0000000140387B90(pArg1, &((Object_143502DF0*)sub_0000000140396240(pArg1))->n02);
    }
    if (!sub_00000001403975D0(pArg1) && *(char*)sub_000000014047EDF0(pArg1) == 47)
        sub_0000000140387B90(pArg1, &((Object_143502DF0_1*)sub_0000000140396240(pArg1))->n01);
    if (!sub_00000001403975D0(pArg1) && *(char*)sub_0000000141610730(pArg1) == 47)
        sub_000000014103BDD0(pArg1);
    if (sub_00000001403BD260(pArg1, (void*)"."))
        sub_00000001403965F0(pArg1);
}
