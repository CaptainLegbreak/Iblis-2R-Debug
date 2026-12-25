// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FDE580;
struct Object_143FDE580_1;
struct Object_143FDE580_1
{
    void* _unk0x00[5];
};
struct Object_143FDE580
{
    char _unk0x00[0x170];
    Object_143FDE580_1 a170[1];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000143FDE580
void* sub_0000000143FDE580(Object_143FDE580* pArg1, void* pArg2, int nArg3)
{
    D2Value1414FAA90Strc(pArg2, &pArg1->a170[nArg3]);
    return pArg2;
}
