// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0E3D0;
struct Object_143D0E3D0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000143DAAAE0(void*);   // 0x0000000143DAAAE0

// 0x0000000143D0E3D0
void* sub_0000000143D0E3D0(Object_143D0E3D0* pArg1)
{
    void* pLocal1 = 0;
    if (pArg1->p18)
    {
        pLocal1 = sub_0000000143DAAAE0(pArg1->p18);
    }
    return pLocal1;
}
