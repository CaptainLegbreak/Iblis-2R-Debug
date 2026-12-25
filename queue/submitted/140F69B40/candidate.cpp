// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141999910;
struct Object_141999A30_2;
struct Object_1419FAD60;
struct sub_00000001419FAD80_SaveFile;
struct Object_140F69B40;
struct Object_140F69B40_1;
struct Object_140F69B40_2;
struct Object_140F69B40
{
    void* p00;                          // 0x00
    Object_140F69B40_1* p08;            // 0x08
};
struct Object_140F69B40_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x52F];
    void* p538;                         // 0x538
};
struct Object_140F69B40_2
{
    void* p00;                          // 0x00
};

bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140F63BD0(void*, void*, ...);   // 0x0000000140F63BD0
void* sub_0000000141999910(Object_141999910*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
void sub_00000001419FAD60(Object_1419FAD60*, int);   // 0x00000001419FAD60
void sub_00000001419FAD80(sub_00000001419FAD80_SaveFile*, void*);   // 0x00000001419FAD80
namespace sub_00000001419FADA0_SaveFile { 
void* sub_00000001419FADA0(void*, void*);   // 0x00000001419FADA0
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000140F69B40
void sub_0000000140F69B40(Object_140F69B40* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, !sub_0000000140336690() ? true : false);
    if (!sub_0000000140336690() && !pLocal1)
    {
        void* pLocal2 = pArg1->p08->p00;
        void* pLocal3 = c_str(&pArg1->p08->n08);
        void* pLocal4 = pArg1->p00;
        sub_0000000140F63BD0(pLocal4, (void*)"%s%llu.ctlo", pLocal3, pLocal2);
        pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, 1);
    }
    if (pLocal1)
    {
        void* pLocal6;
        void* pLocal5 = ((Object_140F69B40_2*)sub_00000001419FADA0_SaveFile::sub_00000001419FADA0(pLocal1, &pLocal6))->p00;
        pArg1->p08->p538 = pLocal5;
        return;
    }
    void* pLocal7 = sub_0000000141999910((Object_141999910*)pArg2, pArg1->p00, 0);
    sub_00000001419FAD80((sub_00000001419FAD80_SaveFile*)pLocal7, pArg1->p08->p538);
    sub_00000001419FAD60((Object_1419FAD60*)pLocal7, 4);
}
