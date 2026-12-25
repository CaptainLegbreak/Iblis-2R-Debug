// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141981050;
struct Object_141981050_1;
struct Object_141981F60;
struct Object_141981F60
{
    char _unk0x00[0x60];
};

void sub_00000001415A0760(void*);   // 0x00000001415A0760
void* sub_0000000141980680(void*);   // 0x0000000141980680
void* sub_0000000141981050(Object_141981050*, Object_141981050_1*);   // 0x0000000141981050
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141985270(void*, void*);   // 0x0000000141985270
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141981F60
void* sub_0000000141981F60(void* pArg1, void* pArg2)
{
    Object_141981F60 tLocal1;
    void* pLocal2 = sub_0000000141981050((Object_141981050*)(&tLocal1), (Object_141981050_1*)sub_0000000141980680(pArg2));
    sub_0000000141985270(pLocal2, pArg1);
    sub_00000001415A0760(&tLocal1);
    return pArg1;
}
