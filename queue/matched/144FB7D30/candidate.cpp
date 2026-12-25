// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FB7D30;
struct Object_144FB7D30
{
    unsigned char n00;                  // 0x00
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
bool sub_00000001403C4710(int);   // 0x00000001403C4710
int sub_0000000144FBA3F0(void*);   // 0x0000000144FBA3F0

// 0x0000000144FB7D30
void* sub_0000000144FB7D30(void* pArg1, Object_144FB7D30* pArg2)
{
    int nLocal1 = sub_0000000144FBA3F0(pArg1);
    if (nLocal1 != sub_00000001403C2E40())
    {
        pArg2->n00 = (unsigned char)sub_00000001403C4710(nLocal1);
    }
    return pArg1;
}
