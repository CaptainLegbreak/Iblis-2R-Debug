// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE1120;
struct Object_143FE1120
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
};


// 0x0000000143FE1120
int sub_0000000143FE1120(Object_143FE1120* pArg1, void* pArg2)
{
    return !pArg2 ? 1 : (int)((unsigned long long)((char*)pArg2 - 1) / (unsigned long long)(long long)pArg1->n168 + 1);
}
