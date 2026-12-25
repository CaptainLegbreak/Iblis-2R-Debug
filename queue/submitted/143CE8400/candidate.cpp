// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE8400;
struct Object_143CE8400
{
    char _unk0x00[0xF048];
    unsigned char nF048;                // 0xF048
};

void* sub_0000000143D002C0(void*, void*);   // 0x0000000143D002C0
void sub_0000000143D028A0(void*, void*);   // 0x0000000143D028A0

// 0x0000000143CE8400
bool sub_0000000143CE8400(Object_143CE8400* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->nF048;
    if (sub_0000000143D002C0(pLocal2, &pArg2) > (void*)0)
    {
        void* pLocal3 = &pArg1->nF048;
        sub_0000000143D028A0(pLocal3, &pArg2);
        nLocal1 = 1;
    }
    return *(bool*)&nLocal1;
}
