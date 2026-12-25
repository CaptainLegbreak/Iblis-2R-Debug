// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6ECA0;
struct Object_143C6ECA0_1;
struct Object_143C6ECA0_2;
struct Object_143C6ECA0_2
{
    char _unk0x00[0x30];
};
struct Object_143C6ECA0_1
{
    char _unk0x00[0x3D0];
    unsigned char n3D0;                     // 0x3D0
};
struct Object_143C6ECA0
{
    char _unk0x00[0x30];
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70
void* sub_0000000143C7B200(void*);   // 0x0000000143C7B200
float sub_0000000143C7C810(void*);   // 0x0000000143C7C810
bool sub_0000000143C81770(void*, void*);   // 0x0000000143C81770

// 0x0000000143C6ECA0
bool sub_0000000143C6ECA0(Object_143C6ECA0_1* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    Object_143C6ECA0 tLocal2;
    sub_0000000143C7B200(&tLocal2);
    void* pLocal3 = &pArg1->n3D0;
    if (sub_0000000143C81770(pLocal3, &tLocal2))
    {
        sub_00000001415C2C70(pArg2, sub_00000001415C0B60(&tLocal2));
        Object_143C6ECA0_2 tLocal4;
        String_000000014005D040(pArg3, sub_00000001403352C0(&tLocal4));
        bLocal1 = true;
    }
    bool bLocal5 = bLocal1;
    sub_0000000143C7C810(&tLocal2);
    return bLocal5;
}
