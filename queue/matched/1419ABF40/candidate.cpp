// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419ABF40;
struct Object_1419ABF40_1;
struct Object_1419ABF40_1
{
    void* _unk0x00[4];
};
struct Object_1419ABF40
{
    void* _unk0x00[5];
};

void* sub_00000001419B2DE0(void*, void*);   // 0x00000001419B2DE0
void sub_00000001419B4B60(void*);   // 0x00000001419B4B60
void sub_00000001419B4B80(void*);   // 0x00000001419B4B80
void* sub_00000001419B5640(void*, void*);   // 0x00000001419B5640
bool sub_00000001419B5A80(void*, void*);   // 0x00000001419B5A80
void* sub_00000001419B6170(void*, void*);   // 0x00000001419B6170
void* sub_00000001419B63F0(void*);   // 0x00000001419B63F0

// 0x00000001419ABF40
void* sub_00000001419ABF40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    while (sub_00000001419B5A80(pArg2, pArg3))
    {
        void* pLocal1 = sub_00000001419B63F0(pArg3);
        Object_1419ABF40 tLocal2;
        void* pLocal3 = sub_00000001419B6170(pLocal1, &tLocal2);
        void* pLocal4 = sub_00000001419B63F0(pArg4);
        Object_1419ABF40_1 tLocal5;
        sub_00000001419B5640(sub_00000001419B6170(pLocal4, &tLocal5), pLocal3);
        sub_00000001419B4B80(&tLocal5);
        sub_00000001419B4B80(&tLocal2);
    }
    sub_00000001419B2DE0(pArg1, pArg4);
    sub_00000001419B4B60(pArg2);
    sub_00000001419B4B60(pArg3);
    sub_00000001419B4B60(pArg4);
    return pArg1;
}
