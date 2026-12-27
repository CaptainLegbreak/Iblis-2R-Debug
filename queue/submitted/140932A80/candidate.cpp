// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140932A80;
struct Object_140932A80
{
    void* _unk0x00[2];
};

void* sub_0000000140928910(void*, unsigned char, void*);   // 0x0000000140928910
void sub_0000000143790650(void*);   // 0x0000000143790650
bool bcIsFileOpen(void*);   // 0x00000001437913F0
void bcCloseFile(void**);   // 0x0000000143791430
int bcWriteFile(void*, void*, int, void*);   // 0x0000000143791970
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140932A80
void sub_0000000140932A80(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140932A80 tLocal1;
    sub_0000000140928910(&tLocal1, nArg1, pArg2);
    if (!bcIsFileOpen(&tLocal1))
    {
        sub_0000000143790650(&tLocal1);
        return;
    }
    int nLocal3;
    int nLocal2 = bcWriteFile(&tLocal1, &pArg5, 4, &nLocal3);
    int nLocal4 = bcWriteFile(&tLocal1, pArg3, nArg4, &nLocal3);
    bcCloseFile((void**)(&tLocal1));
    sub_0000000143790650(&tLocal1);
}
