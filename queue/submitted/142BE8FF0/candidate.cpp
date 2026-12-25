// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BE8FF0;
struct Object_142BE8FF0
{
    void* _unk0x00[2];
};

void* sub_00000001414BEEC0(void*, void*);   // 0x00000001414BEEC0
void* sub_00000001414CBE00(void*);   // 0x00000001414CBE00
void* sub_0000000142380290(void*);   // 0x0000000142380290

// 0x0000000142BE8FF0
void sub_0000000142BE8FF0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1;
    sub_00000001414BEEC0(&nLocal1, pArg3);
    void* pLocal2 = pArg2;
    void* pLocal3 = sub_0000000142380290(&((Object_142BE8FF0*)pArg1)[1]);
    void* pLocal4 = sub_00000001414CBE00(&((Object_142BE8FF0*)pArg1)[0]);
    ((void (*)(void*, void*))pLocal2)(pLocal4, pLocal3);
}
