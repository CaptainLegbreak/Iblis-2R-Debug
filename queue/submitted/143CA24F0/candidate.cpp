// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CA24F0;
struct Object_143CA24F0
{
    char _unk0x00[0x50CFD8];
    void* p50CFD8;                      // at 0x50CFD8
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0

// 0x0000000143CA24F0
void sub_0000000143CA24F0(Object_143CA24F0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001403622E0((void*)(long long)nArg2);
    pArg1->p50CFD8 = pLocal1;
}
