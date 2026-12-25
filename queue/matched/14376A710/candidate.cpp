// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14376A710;
struct Object_14376A710_1;
struct Object_14376A710
{
    char _unk0x00[0x2C0];
    unsigned int n2C0;                  // 0x2C0
};
struct Object_14376A710_1
{
    void* _unk0x00[7];
};

void sub_000000014376C240(void*);   // 0x000000014376C240

// 0x000000014376A710
void* sub_000000014376A710(Object_14376A710* pArg1)
{
    if (pArg1->n2C0 >= 12)
    {
        return 0;
    }
    void* pLocal2 = &((Object_14376A710_1*)pArg1)[pArg1->n2C0];
    ++pArg1->n2C0;
    void* pLocal1 = pLocal2;
    sub_000000014376C240(pLocal1);
    return pLocal1;
}
