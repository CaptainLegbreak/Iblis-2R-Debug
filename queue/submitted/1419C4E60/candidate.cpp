// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419C4E60;
struct Object_1419C4E60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001419C4CE0(void*);   // 0x00000001419C4CE0

// 0x00000001419C4E60
void* sub_00000001419C4E60(Object_1419C4E60* pArg1)
{
    void* pLocal1 = (void*)0x7FFFFFFFFFFFFFFFULL;
    void* pLocal2 = sub_00000001419C4CE0(&pArg1->n08);
    if (pLocal2 > (void*)0x3FFFFFFFFFFFFFFLL)
    {
        return (void*)0x7FFFFFFFFFFFFFFFULL;
    }
    return (void*)((long long)pLocal2 * 32);
}
