// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DCD00;
struct Object_1449DCD00_1;
struct Object_1449DCD00_2;
struct Object_1449DCD00_2
{
    char _unk0x00[0x28];
};
struct Object_1449DCD00_1
{
    void* _unk0x00[18];
};
struct Object_1449DCD00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
float sub_0000000144991D70(void*, void*);   // 0x0000000144991D70
void* sub_000000014499B400(void*, void*);   // 0x000000014499B400
void* sub_00000001449C3E20(void*, void*, void*, void*);   // 0x00000001449C3E20

// 0x00000001449DCD00
void sub_00000001449DCD00(Object_1449DCD00* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p50;
    Object_1449DCD00_1 tLocal2;
    Object_1449DCD00_1* pLocal3 = &tLocal2;
    Object_1449DCD00_2 tLocal4;
    sub_000000014499B400(&tLocal4, sub_00000001449C3E20(pLocal3, pArg2, &pArg1->n28, pArg3));
    sub_0000000144991D70(pLocal1, &tLocal4);
    sub_0000000140356920(&tLocal4);
}
