// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FD0E60;
struct Object_143FCF460;
struct Object_143FCF460_1;
struct Object_143FCF460_2;
struct Object_143FCF460_3;
struct Object_143FD0E60
{
    Object_143FD0E60(void*);   // 0x0000000143FD0E60
    Object_143FD0E60(const Object_143FD0E60&);
    void* _unk0x00[3];
};
struct Object_143FCF460
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[10];
};
struct Object_143FCF460_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FCF460_2
{
    void* _unk0x00[11];
};
struct Object_143FCF460_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143FCF250(void*, void*, void*, Object_143FD0E60);   // 0x0000000143FCF250
// iblis: differs an object is passed by value

// 0x0000000143FCF460
void* sub_0000000143FCF460(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &((Object_143FCF460*)pArg1)[(long long)((char*)pArg2 - (char*)pArg1) / 88 / 2].n00;
    pArg2 = (char*)pArg2 - 88;
    unsigned long long nLocal2 = ((long long)((char*)pArg2 - (char*)pArg1) / 88 + 1) / 8;
    void* pLocal3 = sub_0000000143FCF250(pArg1, &((Object_143FCF460*)pArg1)[nLocal2], &((Object_143FCF460*)pArg1)[(nLocal2 << 1)], Object_143FD0E60(pArg3));
    void* pLocal4 = sub_0000000143FCF250(&((Object_143FCF460_1*)((char*)pLocal1 - nLocal2 * 88))->n00, pLocal1, &((Object_143FCF460_2*)pLocal1)[nLocal2], Object_143FD0E60(pArg3));
    void* pLocal5 = sub_0000000143FCF250(&((Object_143FCF460_3*)((char*)pArg2 - (nLocal2 << 1) * 88))->n00, (char*)pArg2 - nLocal2 * 88, pArg2, Object_143FD0E60(pArg3));
    return sub_0000000143FCF250(pLocal3, pLocal4, pLocal5, Object_143FD0E60(pArg3));
}
