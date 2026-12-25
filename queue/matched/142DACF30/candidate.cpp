// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF9120;
struct Object_142E20780;
struct Object_142E21240;
struct Object_142DACF30;
struct Object_142DACF30_1;
struct Object_142DACF30
{
    Object_142DACF30_1* p00;            // 0x00
};
struct Object_142DACF30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000142CA8E80(void*);   // 0x0000000142CA8E80
void* sub_0000000142DE4730(void*, void*);   // 0x0000000142DE4730
void sub_0000000142DF9120(Object_142DF9120*);   // 0x0000000142DF9120
void sub_0000000142E20780(Object_142E20780*);   // 0x0000000142E20780
void sub_0000000142E21240(void*, Object_142E21240*);   // 0x0000000142E21240
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0

// 0x0000000142DACF30
void* sub_0000000142DACF30(Object_142DACF30* pArg1, void* pArg2)
{
    sub_0000000142DF9120((Object_142DF9120*)sub_0000000142CA8E80(pArg2));
    void* pLocal1 = sub_0000000142CA8E80(pArg2);
    void* pLocal2 = sub_0000000142E6A5B0(&pArg1->p00->n08);
    sub_0000000142E21240(pLocal1, (Object_142E21240*)pLocal2);
    sub_0000000142E20780((Object_142E20780*)sub_0000000142CA8E80(pArg2));
    return sub_0000000142DE4730(pArg2, 0);
}
