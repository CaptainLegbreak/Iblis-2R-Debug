// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B99370;
struct Object_140B99370
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;               // 0x1AAB8
};

int sub_0000000140BA7130(void*, void*);   // 0x0000000140BA7130
void* sub_0000000140BA7310(void*, void*);   // 0x0000000140BA7310

// 0x0000000140B99370
int GameHirelingCache_Find(Object_140B99370* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1AAB8;
    if (!sub_0000000140BA7310(pLocal1, &nArg2))
    {
        return 0;
    }
    void* pLocal2 = &pArg1->n1AAB8;
    return sub_0000000140BA7130(pLocal2, &nArg2);
}
