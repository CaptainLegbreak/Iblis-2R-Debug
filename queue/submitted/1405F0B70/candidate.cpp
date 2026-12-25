// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F0440;
struct Object_1405F0440_1;
struct Object_1405F0B70;
struct Object_1405F0B70
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405F0440(Object_1405F0440*, Object_1405F0440_1*);   // 0x00000001405F0440
void* sub_00000001405F0730(void*);   // 0x00000001405F0730
void sub_00000001405F0850(void*, void*, void*);   // 0x00000001405F0850

// 0x00000001405F0B70
void sub_00000001405F0B70(Object_1405F0B70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001405F0730(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    sub_00000001405F0440((Object_1405F0440*)pLocal2, (Object_1405F0440_1*)pArg2);
    sub_00000001405F0850(pArg1, pLocal1, &pArg1->n00);
}
