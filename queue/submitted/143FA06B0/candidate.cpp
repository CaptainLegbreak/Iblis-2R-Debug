// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FA3730;
struct Object_143FA06B0;
struct Object_143FA06B0_1;
struct Object_143FA06B0_2;
struct Object_143FA06B0_3;
struct Object_143FA3730
{
    Object_143FA3730(void*);   // 0x0000000143FA3730
    Object_143FA3730(const Object_143FA3730&);
    void* _unk0x00[5];
};
struct Object_143FA06B0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[60];
};
struct Object_143FA06B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA06B0_2
{
    void* _unk0x00[61];
};
struct Object_143FA06B0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143FA03D0(void*, void*, void*, Object_143FA3730);   // 0x0000000143FA03D0
// iblis: differs an object is passed by value
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0

// 0x0000000143FA06B0
void* sub_0000000143FA06B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &((Object_143FA06B0*)pArg1)[(long long)((char*)pArg2 - (char*)pArg1) / 488 / 2].n00;
    pArg2 = (char*)pArg2 - 488;
    unsigned long long nLocal2 = ((long long)((char*)pArg2 - (char*)pArg1) / 488 + 1) / 8;
    void* pLocal3 = sub_0000000143FA03D0(pArg1, &((Object_143FA06B0*)pArg1)[nLocal2], &((Object_143FA06B0*)pArg1)[(nLocal2 << 1)], Object_143FA3730(pArg3));
    void* pLocal4 = sub_0000000143FA03D0(&((Object_143FA06B0_1*)((char*)pLocal1 - nLocal2 * 488))->n00, pLocal1, &((Object_143FA06B0_2*)pLocal1)[nLocal2], Object_143FA3730(pArg3));
    void* pLocal5 = sub_0000000143FA03D0(&((Object_143FA06B0_3*)((char*)pArg2 - (nLocal2 << 1) * 488))->n00, (char*)pArg2 - nLocal2 * 488, pArg2, Object_143FA3730(pArg3));
    void* pLocal6 = sub_0000000143FA03D0(pLocal3, pLocal4, pLocal5, Object_143FA3730(pArg3));
    sub_0000000143FA41F0(pArg3);
    return pLocal6;
}
