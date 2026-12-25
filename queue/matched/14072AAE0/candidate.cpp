// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069F900;
struct Object_14069F900_1;
struct Object_14072AAE0;
struct Object_14072AAE0_1;
struct Object_14072AAE0
{
    void* _unk0x00[3];
};
struct Object_14072AAE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014069F900(Object_14069F900_1*, Object_14069F900*);   // 0x000000014069F900
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// one object in the frame
struct Group_14072AAE0_3
{
    int nLocal3;
    int nLocal4;
};

// 0x000000014072AAE0
int sub_000000014072AAE0(void* pArg1, Object_14072AAE0_1* pArg2)
{
    Object_14072AAE0 tLocal2;
    void* pLocal1 = sub_000000014069E3F0(pArg1, &tLocal2);
    Group_14072AAE0_3 tGroup3;

    sub_000000014069F900((Object_14069F900_1*)pLocal1, (Object_14069F900*)(&tGroup3.nLocal3));
    return sub_0000000143AAECE0(tGroup3.nLocal3 - pArg2->n00) + sub_0000000143AAECE0(tGroup3.nLocal4 - pArg2->n04);
}
