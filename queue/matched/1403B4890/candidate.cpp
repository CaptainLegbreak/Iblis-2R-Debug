// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403B4890;
struct Object_1403B4890
{
    char _unk0x00[0x28];
};

bool sub_00000001403B3090(void*, void*, void*);   // 0x00000001403B3090
void* sub_00000001403B5300(void*);   // 0x00000001403B5300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x00000001403B4890
void* sub_00000001403B4890(Object_1403B4890* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001403B3090(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        String_000000014005D040(&pArg1[nArg3], sub_00000001403B5300(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return String_000000014005D040(&pArg1[nArg3], sub_00000001403B5300(pArg4));
}
