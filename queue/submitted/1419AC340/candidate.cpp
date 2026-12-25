// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AC340;
struct Object_1419AC340_1;
struct Object_1419AC340_1
{
    void* _unk0x00[4];
};
struct Object_1419AC340
{
    void* _unk0x00[5];
};

void* sub_00000001419B2DE0(void*, void*);   // 0x00000001419B2DE0
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void sub_00000001419B4B80(void*);   // 0x00000001419B4B80
void* sub_00000001419B5640(void*, void*);   // 0x00000001419B5640
bool sub_00000001419B5A80(void*, void*);   // 0x00000001419B5A80
void* sub_00000001419B6170(void*, void*);   // 0x00000001419B6170
void* sub_00000001419B6350(void*);   // 0x00000001419B6350

// 0x00000001419AC340
void* sub_00000001419AC340(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_00000001419B5A80(pArg2, pArg3); sub_00000001419B6350(pArg4), sub_00000001419B6350(pArg2))
    {
        Object_1419AC340 tLocal1;
        void* pLocal2 = sub_00000001419B6170(pArg2, &tLocal1);
        Object_1419AC340_1 tLocal3;
        sub_00000001419B5640(sub_00000001419B6170(pArg4, &tLocal3), pLocal2);
        sub_00000001419B4B80(&tLocal3);
        sub_00000001419B4B80(&tLocal1);
    }
    sub_00000001419B2DE0(pArg1, pArg4);
    sub_00000001419B4B60(pArg2);
    sub_00000001419B4B60(pArg3);
    sub_00000001419B4B60(pArg4);
    return pArg1;
}
