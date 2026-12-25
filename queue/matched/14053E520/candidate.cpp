// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14053E520;
struct Object_14053E520_1;
struct Object_14053E520
{
    char n00;                           // 0x00
};
struct Object_14053E520_1
{
    unsigned char n00;                  // 0x00
};

void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
extern "C" unsigned long long strlen(const char*);

// 0x000000014053E520
void GFX_GetBaseName(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 4 && (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -4)) == 46)
    {
        unsigned long long nLocal2 = (unsigned long long)((char*)pArg1 + nLocal1 + -4);
        int nLocal3 = 0;
        while (((Object_14053E520*)nLocal2)->n00 != 92)
        {
            --nLocal2;
            ++nLocal3;
        }
        ++nLocal2;
        --nLocal3;
        bcStrNCopy(pArg2, 260, (void*)nLocal2, (void*)(long long)nLocal3);
        ((unsigned char*)pArg2)[nLocal3] = 0;
        return;
    }
    bcStrNCopy(pArg2, 260, pArg1, (void*)nLocal1);
    ((Object_14053E520_1*)((char*)pArg2 + nLocal1))->n00 = 0;
}
