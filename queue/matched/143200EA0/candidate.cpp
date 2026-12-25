// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_143200EA0;
struct Object_143200EA0
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143200B10(void*);   // 0x0000000143200B10
int sub_0000000143200B70(void*);   // 0x0000000143200B70
bool sub_0000000143200BF0(void*, void*);   // 0x0000000143200BF0
void sub_0000000143200C60(void*, void*);   // 0x0000000143200C60

// 0x0000000143200EA0
int sub_0000000143200EA0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    unsigned int nLocal1 = 241;
    ((Object_143200EA0*)pArg1)->n04 = nLocal1;
    ((Object_143200EA0*)pArg1)->n00 = nLocal1 / 3;
    ((Object_143200EA0*)pArg1)->n08 = 0;
    if (nArg2)
    {
        ((Object_143200EA0*)pArg1)->p10 = (void*)sub_0000000143200B70;
        ((Object_143200EA0*)pArg1)->p18 = (void*)sub_0000000143200C60;
    }
    else
    {
        ((Object_143200EA0*)pArg1)->p10 = (void*)sub_0000000143200B10;
        ((Object_143200EA0*)pArg1)->p18 = (void*)sub_0000000143200BF0;
    }
    int nLocal2;
    ((Object_143200EA0*)pArg1)->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pArg3, 8, 0, nLocal1, nullptr, &nLocal2);
    return nLocal2;
}
