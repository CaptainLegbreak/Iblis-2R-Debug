// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143486270;
struct Object_143486270
{
    int n00;                            // 0x00
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143485C20(void*, int);   // 0x0000000143485C20

// 0x0000000143486270
int sub_0000000143486270(void* pArg1, Object_143486270* pArg2, char nArg3)
{
    int nLocal1 = pArg2->n00;
    void* pLocal2 = sub_00000001433DDCB0(pArg1);
    nLocal1 = (int)((long long)((char*)sub_0000000143485C20((short*)pLocal2 + nLocal1, Length(pArg1) - nLocal1) - (char*)pLocal2) >> 1);
    if (nArg3)
    {
        pArg2->n00 = nLocal1;
    }
    return nLocal1;
}
