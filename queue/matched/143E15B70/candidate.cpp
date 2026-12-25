// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E15B70;
struct Object_143E15B70
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void* sub_0000000143E191B0(void*, void*, void*);   // 0x0000000143E191B0
void* sub_0000000143E1A300(void*, void*);   // 0x0000000143E1A300
void* sub_0000000143E1E120(void*);   // 0x0000000143E1E120
void* sub_0000000143E1E4E0(void*);   // 0x0000000143E1E4E0

// 0x0000000143E15B70
void* sub_0000000143E15B70(Object_143E15B70* pArg1)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5 = sub_0000000140828B00(sub_0000000140E95480(&pLocal3, sub_00000001408A7A40(pLocal2, &pLocal4)));
    void* pLocal6;
    void* pLocal7 = *(void**)sub_0000000143E1A300(&pLocal6, &pLocal5);
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_0000000143E1E4E0(&pArg1->nD0);
    void* pLocal10 = sub_0000000143E1E120(&pArg1->nD0);
    return sub_0000000143E191B0(pLocal10, pLocal9, pLocal8);
}
