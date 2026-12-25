// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DEB6A0;
struct Object_140DEC260;
struct Object_140DEC260
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140638720(void*);   // 0x0000000140638720
void* sub_0000000140CA1970(void*);   // 0x0000000140CA1970
void* sub_0000000140DEAA40(void*);   // 0x0000000140DEAA40
void* sub_0000000140DEAA50(void*);   // 0x0000000140DEAA50
void* sub_0000000140DEAA60(void*);   // 0x0000000140DEAA60
void sub_0000000140DEB6A0(Object_140DEB6A0*, void*, int, void*, void*, void*, int, int, int, void*, void(*)(void*,int,void*,void*,void*,int,int,int,void*));   // 0x0000000140DEB6A0
void* sub_0000000140DEC7D0(void*);   // 0x0000000140DEC7D0

// 0x0000000140DEC260
void sub_0000000140DEC260(Object_140DEC260* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_140DEB6A0* pLocal1 = (Object_140DEB6A0*)sub_0000000140DEC7D0(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140DEAA50(pArg11);
    void* pLocal3 = sub_0000000140DEAA40(pArg10);
    int nLocal4 = *(int*)sub_0000000140570B10(pArg9);
    int nLocal5 = *(int*)sub_0000000140570B10(pArg8);
    int nLocal6 = *(int*)sub_0000000140570B10(pArg7);
    void* pLocal7 = *(void**)sub_0000000140DEAA60(pArg6);
    void* pLocal8 = *(void**)sub_0000000140638720(pArg5);
    void* pLocal9 = *(void**)sub_0000000140638720(pArg4);
    int nLocal10 = *(int*)sub_0000000140352160(pArg3);
    void* pLocal11 = *(void**)sub_0000000140CA1970(pArg2);
    sub_0000000140DEB6A0(pLocal1, pLocal11, nLocal10, pLocal9, pLocal8, pLocal7, nLocal6, nLocal5, nLocal4, pLocal3, (void(*)(void*,int,void*,void*,void*,int,int,int,void*))pLocal2);
}
