// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_143C6EDD0;
struct Object_1404AAC70
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
};
struct Object_143C6EDD0
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
bool sub_0000000143C6EDD0(Object_143C6EDD0*, int);   // 0x0000000143C6EDD0
float sub_0000000143C7C810(void*);   // 0x0000000143C7C810
void sub_0000000143C82010(void*, void*);   // 0x0000000143C82010

// 0x0000000143C6BFC0
void sub_0000000143C6BFC0(Object_143C6EDD0* pArg1, Object_1404AAC70_1* pArg2, void* pArg3)
{
    if (!sub_0000000143C6EDD0(pArg1, 16))
    {
        Object_1404AAC70 tLocal1;
        sub_00000001404AAC70(&tLocal1, pArg2);
        D2Value1414FAA90Strc(&tLocal1.n30, pArg3);
        void* pLocal2 = &pArg1->nB0;
        sub_0000000143C82010(pLocal2, &tLocal1);
        sub_0000000143C7C810(&tLocal1);
    }
}
