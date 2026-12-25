// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14515F3E0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14515F3E0
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014040EF10(void*, void**);   // 0x000000014040EF10
void* sub_000000014515EF10(void*, void*);   // 0x000000014515EF10
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0

// 0x000000014515F4A0
void* sub_000000014515F4A0(Object_14515F3E0* pArg1)
{
    if (sub_000000014515F220(pArg1))
    {
        long long nLocal1 = (unsigned long long)(unsigned int)sub_000000014515F3E0(pArg1) << 16 | (unsigned long long)(unsigned int)pArg1->n34;
        unsigned char nLocal2;
        return sub_000000014040EF10(&nLocal2, (void**)(&nLocal1));
    }
    Buffer tLocal3;
    sub_000000014515EF10(pArg1, &tLocal3);
    unsigned char nLocal4;
    void* pLocal5 = sub_000000014035A7E0(&nLocal4, &tLocal3);
    FreeBuffer(tLocal3);
    return pLocal5;
}
