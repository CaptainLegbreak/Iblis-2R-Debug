// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F14430;
struct Object_144F14430_1;
struct Object_144F14430_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_144F14430
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_0000000140FC1A80(void*, int);   // 0x0000000140FC1A80
int sub_0000000140FC2B20(void*);   // 0x0000000140FC2B20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140FC3B50(int*, int);   // 0x0000000140FC3B50
void* sub_0000000144F10FF0(void*);   // 0x0000000144F10FF0
void* sub_0000000144F15BF0(void*);   // 0x0000000144F15BF0
bool sub_0000000144F15C20(void*, void*, void*, void*);   // 0x0000000144F15C20

// 0x0000000144F14430
void sub_0000000144F14430(Object_144F14430_1* pArg1)
{
    int nLocal1;
    sub_0000000140FC1A80(&nLocal1, 1);
    sub_0000000140FC3B50(&nLocal1, (int)sub_0000000144F10FF0(nullptr));
    Object_144F14430 tLocal3;
    for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < 16; ++nLocal2)
    {
        tLocal3.an00[(unsigned long long)nLocal2] = (unsigned char)((unsigned int)sub_0000000140FC2B20(&nLocal1) % 256);
    }
    void* pLocal4 = sub_0000000144F15BF0((void*)16);
    void* pLocal5 = &pArg1->n50;
    sub_0000000140480EA0(pLocal5, pLocal4);
    sub_0000000144F15C20(sub_000000014033DF70(&pArg1->n50), &pLocal4, &tLocal3, (void*)16);
}
