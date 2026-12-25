// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143563050;
struct Object_143563050
{
    int n00;                            // 0x00
};

bool sub_0000000143562FF0(int*);   // 0x0000000143562FF0

// 0x0000000143563050
bool sub_0000000143563050(Object_143563050* pArg1)
{
    return sub_0000000143562FF0(pArg1) || !pArg1->n00;
}
