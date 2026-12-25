// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434D7090;
struct Object_1434D7090
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001434D5180(void*, void*);   // 0x00000001434D5180
void* sub_00000001434D7490(void*);   // 0x00000001434D7490
void sub_00000001434DAA30(void*, void*);   // 0x00000001434DAA30
void* sub_00000001434DCEE0(void*);   // 0x00000001434DCEE0
void sub_00000001434DD200(void*);   // 0x00000001434DD200

// 0x00000001434D7090
void* sub_00000001434D7090(void* pArg1, void* pArg2, Object_1434D7090* pArg3, unsigned char nArg4)
{
    for (; sub_00000001434D5180(&pArg1, &pArg2); pArg3 = (Object_1434D7090*)(&pArg3->n38), sub_00000001434DD200(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)56, sub_00000001434D7490(pArg3));
        sub_00000001434DAA30(pLocal1, sub_00000001434DCEE0(&pArg1));
    }
    return pArg3;
}
