// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE4B30;
struct Object_143CE4B30_1;
struct Object_143CE4B30_2;
struct Object_143CE4B30_2
{
    void* _unk0x00[2];
};
struct Object_143CE4B30_1
{
    char _unk0x00[0x4];
};
struct Object_143CE4B30
{
    char _unk0x00[0x4];
};

bool sub_0000000143CE3F80(void*, void*, void*);   // 0x0000000143CE3F80
void* sub_0000000143CE46A0(void*, void*, void*, void*);   // 0x0000000143CE46A0
void* sub_0000000143CE5570(void*, void*);   // 0x0000000143CE5570
void* sub_0000000143CE55C0(void*);   // 0x0000000143CE55C0
void* sub_0000000143CE55F0(void*);   // 0x0000000143CE55F0

// 0x0000000143CE4B30
void* sub_0000000143CE4B30(void** pArg1, Object_143CE4B30* pArg2, Object_143CE4B30* pArg3, Object_143CE4B30_1* pArg4, Object_143CE4B30_1* pArg5, void* pArg6, void* pArg7)
{
    while (pArg2 != pArg3 && pArg4 != pArg5)
    {
        if (sub_0000000143CE3F80(&pArg7, pArg2, pArg4))
        {
            sub_0000000143CE5570(sub_0000000143CE55C0(&pArg6), pArg2);
            sub_0000000143CE55F0(&pArg6);
            ++pArg2;
        }
        else if (sub_0000000143CE3F80(&pArg7, pArg4, pArg2))
            ++pArg4;
        else
        {
            ++pArg2;
            ++pArg4;
        }
    }
    Object_143CE4B30_2 tLocal1;
    pArg6 = *(void**)sub_0000000143CE46A0(&tLocal1, pArg2, pArg3, pArg6);
    *pArg1 = pArg6;
    return pArg1;
}
