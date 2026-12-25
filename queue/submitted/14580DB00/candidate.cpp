// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_14580DB00;
struct Object_14580DB00
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14038C1A0
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000143666D30(int);   // 0x0000000143666D30

// 0x000000014580DB00
void* sub_000000014580DB00(Object_14580DB00* pArg1, void* pArg2, int nArg3)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    Object_14038C1A0 tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)(&pArg1->n188), (unsigned long long)sub_0000000140335370(&nLocal3));
    if (!sub_00000001403975D0(&tLocal2))
    {
        if (!sub_00000001403975D0(&tLocal1))
            sub_00000001403FEA90(&tLocal1, (void*)"\r\n");
        sub_000000014038C1A0(&tLocal1, &tLocal2);
    }
    if (nArg3 != 0)
    {
        unsigned char nLocal4;
        void* pLocal5 = sub_0000000140335370(&nLocal4);
        void* pLocal6 = sub_0000000143666D30(nArg3);
        Object_14038C1A0 tLocal7;
        sub_00000001403353E0(&tLocal7, (void const*)pLocal6, (unsigned long long)pLocal5);
        if (!sub_00000001403975D0(&tLocal7))
        {
            if (!sub_00000001403975D0(&tLocal1))
                sub_00000001403FEA90(&tLocal1, (void*)"\r\n");
            sub_000000014038C1A0(&tLocal1, &tLocal7);
        }
        FreeBuffer(*(Buffer*)(&tLocal7));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(tLocal1);
    return pArg2;
}
