// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435E1590;
struct Object_1435E1590_1;
struct Object_1435E1590_3;
struct Object_1435DFEA0;
struct Object_1435DFEA0_1;
struct Object_1435DFEA0
{
    long long _unk0x00[2];
};
struct Object_1435DFEA0_1
{
    long long _unk0x00[2];
};

void sub_00000001435DFC80(void*, void*, void*, void*, void*);   // 0x00000001435DFC80
void* sub_00000001435E0480(void*);   // 0x00000001435E0480
bool sub_00000001435E1590(Object_1435E1590_3*, Object_1435E1590*, Object_1435E1590_1*);   // 0x00000001435E1590

// 0x00000001435DFEA0
void sub_00000001435DFEA0(void* pArg1, unsigned long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_00000001435E1590((Object_1435E1590_3*)(&pArg5), (Object_1435E1590*)(&((Object_1435DFEA0*)pArg1)[nLocal2]), (Object_1435E1590_1*)(&((Object_1435DFEA0*)pArg1)[(nLocal2 - 1)])))
        {
            --nLocal2;
        }
        *(Object_1435DFEA0_1*)((Object_1435DFEA0*)pArg1 + (nArg2)) = *(Object_1435DFEA0_1*)sub_00000001435E0480(&((Object_1435DFEA0*)pArg1)[nLocal2]);
        nArg2 = (unsigned long long)nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1435DFEA0_1*)((Object_1435DFEA0*)pArg1 + (nArg2)) = *(Object_1435DFEA0_1*)sub_00000001435E0480(&((Object_1435DFEA0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    sub_00000001435DFC80(pArg1, pLocal1, (void*)nArg2, sub_00000001435E0480(pArg4), pArg5);
}
