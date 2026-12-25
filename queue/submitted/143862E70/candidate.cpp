// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143862E70;
struct Object_143862E70
{
    void* _unk0x00[3];
};

void* sub_00000001431F07F0(void*, void*);   // 0x00000001431F07F0
void sub_00000001438631D0(void*, void*, int, void*, void*);   // 0x00000001438631D0

// 0x0000000143862E70
void sub_0000000143862E70(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    Object_143862E70 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001438631D0(pArg1, pArg2, nArg3, sub_00000001431F07F0(pLocal1, pArg4), pArg5);
}
