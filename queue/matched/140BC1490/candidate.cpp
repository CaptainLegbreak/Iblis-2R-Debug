// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC1490;
struct Object_140BC1490
{
    void* _unk0x00[2];
};

void* sub_0000000140BC0B70(void*, void*, void*, void*, ...);   // 0x0000000140BC0B70
void* sub_0000000140BC11D0(void*, void*);   // 0x0000000140BC11D0
void sub_0000000140BC3C60(void*);   // 0x0000000140BC3C60
void* sub_0000000140BC40E0(void*, void*);   // 0x0000000140BC40E0
void* sub_0000000140BC4120(void*, void*);   // 0x0000000140BC4120
void* sub_0000000140BC4410(void*, void*);   // 0x0000000140BC4410

// 0x0000000140BC1490
void* sub_0000000140BC1490(void* pArg1, void* pArg2)
{
    sub_0000000140BC11D0(pArg1, pArg2);
    sub_0000000140BC3C60(pArg1);
    void* pLocal1;
    void* pLocal2 = *(void**)sub_0000000140BC4410(pArg2, &pLocal1);
    void* pLocal3 = pLocal2;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140BC4120(pArg2, &pLocal4);
    void* pLocal6 = pLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000140BC40E0(pArg1, &pLocal7);
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    Object_140BC1490 tLocal11;
    sub_0000000140BC0B70(pArg1, &tLocal11, pLocal10, pLocal6, pLocal3);
    return pArg1;
}
