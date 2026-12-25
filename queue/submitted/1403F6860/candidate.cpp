// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Buffer;
struct Object_1403F6860;
struct Object_1403F6860_1;
struct Object_1403F6860_1
{
    void* _unk0x00[2];
};
struct Object_1403F6860
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001403F6860
void* sub_00000001403F6860(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    Object_1403F6860 tLocal3;
    Object_1403F6860* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"MissingEntitlement"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    Object_1403F6860_1 tLocal7;
    Object_1403F6860_1* pLocal8;
    switch (Byte(nArg2))
    {
    case Byte(0):
        sub_00000001403D8E40(&tLocal6, 10);
        pLocal8 = &tLocal7;
        sub_00000001403FEA90(&tLocal6, sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"RotWLong")));
    }
    sub_0000000140335390(pArg1, &tLocal6);
    FreeBuffer(tLocal6);
    return pArg1;
}
