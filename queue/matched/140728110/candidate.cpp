// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E330;
struct Object_140728110;
struct Object_140728110
{
    char _unk0x00[0x650];
    unsigned char n650;                     // 0x650
};

float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140724FF0(void*);   // 0x0000000140724FF0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140728350(void*, int);   // 0x0000000140728350

// 0x0000000140728110
int sub_0000000140728110(Object_140728110* pArg1)
{
    int nLocal1;
    if (sub_0000000140724FF0(pArg1))
    {
        void* pLocal2 = &pArg1->n650;
        nLocal1 = sub_0000000140728350(pLocal2, 0);
    }
    else
        nLocal1 = 0;
    float fLocal3 = (float)nLocal1;
    return (int)(fLocal3 * sub_000000014069E380((Object_14069E330*)pArg1));
}
