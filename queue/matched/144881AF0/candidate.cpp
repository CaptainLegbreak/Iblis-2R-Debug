// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144881AF0;
struct Object_144881AF0_1;
struct Object_144881AF0_1
{
    void* _unk0x00[3];
};
struct Object_144881AF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001403B4EA0(void*);   // 0x00000001403B4EA0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void* sub_0000000143E29720(void*);   // 0x0000000143E29720
void sub_0000000144881640(void*, int, void*, void*);   // 0x0000000144881640
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144881C30(void*);   // 0x0000000144881C30

// 0x0000000144881AF0
void sub_0000000144881AF0(Object_144881AF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144881C30(&pArg1->n08);
    Object_144881AF0_1 tLocal2;
    Object_144881AF0_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001405D8E20(pLocal3, sub_00000001403B4EA0(pArg4));
    void* pLocal5 = sub_0000000143E29720(pArg3);
    int nLocal6 = *(int*)sub_0000000140DA8190(pArg2);
    sub_0000000144881640(pLocal1, nLocal6, pLocal5, pLocal4);
}
