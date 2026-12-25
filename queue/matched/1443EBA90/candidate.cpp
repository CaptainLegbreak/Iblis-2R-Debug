// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443A7730;
struct Object_1443EBA90;
struct Object_1443EBA90_1;
struct Object_1443EBA90
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Object_1443EBA90_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
};

extern "C" void free(void*);
int sub_00000001443A7730(Object_1443A7730*);   // 0x00000001443A7730

// 0x00000001443EBA90
void sub_00000001443EBA90(Object_1443EBA90* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p10)
        {
            unsigned int nLocal1 = 0;
            for (; nLocal1 < pArg1->n00; ++nLocal1)
            {
                sub_00000001443A7730((Object_1443A7730*)(&((Object_1443EBA90_1*)pArg1->p10)[nLocal1].n00));
            }
            free(pArg1->p10);
        }
        free(pArg1);
    }
}
