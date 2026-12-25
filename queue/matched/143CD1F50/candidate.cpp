// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD1F50;
struct Object_143CD35A0_Arg1;
struct Object_143CD35A0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143CD1F50
{
    void* _unk0x00[2];
};

void* sub_0000000140F7DFC0(void*, void*);   // 0x0000000140F7DFC0
void* sub_0000000143CD2170(void*, void*);   // 0x0000000143CD2170
void* sub_0000000143CD2260(void*, void*);   // 0x0000000143CD2260
void* sub_0000000143CD30B0(void*);   // 0x0000000143CD30B0
void* sub_0000000143CD30F0(void*);   // 0x0000000143CD30F0
void* sub_0000000143CD3170(void*);   // 0x0000000143CD3170
void sub_0000000143CD35A0(Object_143CD35A0_Arg1, void*, void*, void*);   // 0x0000000143CD35A0

// 0x0000000143CD1F50
void sub_0000000143CD1F50(Object_143CD1F50* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140F7DFC0(sub_0000000143CD30F0(pArg1 + 1), pArg3);
    void* pLocal2 = sub_0000000143CD2260(sub_0000000143CD30B0(pArg1 + 1), pArg3);
    void* pLocal3 = sub_0000000143CD2170(sub_0000000143CD3170(pArg1 + 1), pArg3);
    Object_143CD1F50 tLocal4;
    tLocal4 = *pArg1;
    Object_143CD1F50 tLocal5;
    tLocal5 = tLocal4;
    Object_143CD1F50 tLocal6;
    tLocal6 = tLocal5;
    sub_0000000143CD35A0(*(Object_143CD35A0_Arg1*)(&tLocal6), pLocal3, pLocal2, pLocal1);
}
