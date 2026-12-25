// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140C54D30;
struct Object_140C54D30
{
    char _unk0x00;
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_0000000140C57C10(void*);   // 0x0000000140C57C10
bool sub_0000000140C5F5A0(void*, void*);   // 0x0000000140C5F5A0

// 0x0000000140C54D30
bool sub_0000000140C54D30(void* pArg1, unsigned char nArg2)
{
    Object_140C54D30 tLocal1 = {};
    if (nArg2)
        return sub_0000000140C5F5A0(&tLocal1, pArg1);
    else
    {
        unsigned char nLocal2;
        void* pLocal3 = sub_0000000140335370(&nLocal2);
        void* pLocal4 = sub_0000000140396840(pArg1);
        Buffer tLocal5;
        sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
        bool bLocal6 = sub_0000000140C57C10(&tLocal5);
        FreeBuffer(tLocal5);
        return bLocal6;
    }
}
