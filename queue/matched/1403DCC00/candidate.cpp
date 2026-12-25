// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403DCC00;
struct Object_1403DCC00
{
    void* p00;                          // 0x00
};

void* sub_00000001403DFCF0(long long*);   // 0x00000001403DFCF0

// 0x00000001403DCC00
bool sub_00000001403DCC00(Object_1403DCC00* pArg1)
{
    return (long long)pArg1->p00 & 0x7FF0000000000000LL || !sub_00000001403DFCF0((long long*)pArg1);
}
