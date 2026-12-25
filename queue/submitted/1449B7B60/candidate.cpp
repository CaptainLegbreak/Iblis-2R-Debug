// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D6690;
struct Object_1449B7B60;
struct Object_1449B7B60
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001449A3170(void*, void*);   // 0x00000001449A3170
void* sub_00000001449B8110(void*);   // 0x00000001449B8110
void* sub_00000001449D58D0(void*);   // 0x00000001449D58D0
void* sub_00000001449D6690(Object_1449D6690**);   // 0x00000001449D6690
void* sub_0000000144C675A0(void*, void*);   // 0x0000000144C675A0

// 0x00000001449B7B60
void* sub_00000001449B7B60(void* pArg1, void* pArg2, Object_1449B7B60* pArg3, unsigned char nArg4)
{
    for (; sub_00000001449A3170(&pArg1, &pArg2); pArg3 = (Object_1449B7B60*)(&pArg3->n50), sub_00000001449D6690((Object_1449D6690**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)80, sub_00000001449B8110(pArg3));
        void* pLocal2 = sub_00000001449D58D0(&pArg1);
        sub_0000000144C675A0(pLocal1, pLocal2);
    }
    return pArg3;
}
