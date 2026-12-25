// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140744420;
struct Object_140744420_1;
struct Object_140744420_2;
struct Object_140744420
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140744420_1
{
    Object_140744420_2* p00;            // 0x00
};
struct Object_140744420_2
{
    char _unk0x00[0xD88];
    unsigned char nD88;                 // 0xD88
};

extern char g_000000014997CE08[];   // 0x000000014997CE08
void sub_0000000140743380(void*, void*, void*, void*);   // 0x0000000140743380

// 0x0000000140744420
void sub_0000000140744420(Object_140744420_1* pArg1, ...)
{
    Object_140744420 tLocal1;
    tLocal1.n00 = 9;
    sub_0000000140743380(g_000000014997CE08, (void*)"skillIconFilenames must have the filenames for each class' skill icon plus one for the common icon shared for all classes", &pArg1->p00->nD88, &tLocal1);
}
