// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415D5540;
struct Object_1415D5540_1;
struct Object_1415D5840;
struct Object_1415D5840_1;
struct Object_1415D5840
{
    long long _unk0x00[2];
};
struct Object_1415D5840_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};

void sub_00000001415D5540(Object_1415D5540_1*, long long, long long, Object_1415D5540*, bool(*)(void*,void*));   // 0x00000001415D5540
void* sub_00000001415D5CF0(void*);   // 0x00000001415D5CF0

// 0x00000001415D5840
void sub_00000001415D5840(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (((bool (*)(Object_1415D5840, Object_1415D5840))pArg5)(*(Object_1415D5840*)((Object_1415D5840_1*)pArg1 + (nLocal2)), *(Object_1415D5840*)((Object_1415D5840_1*)pArg1 + ((nLocal2 - 1)))))
        {
            --nLocal2;
        }
        *(Object_1415D5840*)((Object_1415D5840_1*)pArg1 + (nArg2)) = *(Object_1415D5840*)sub_00000001415D5CF0(&((Object_1415D5840_1*)pArg1)[nLocal2].n00);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_1415D5840*)((Object_1415D5840_1*)pArg1 + (nArg2)) = *(Object_1415D5840*)sub_00000001415D5CF0(&((Object_1415D5840_1*)pArg1)[(nLocal2 - 1)].n00);
        nArg2 = nLocal2 - 1;
    }
    sub_00000001415D5540((Object_1415D5540_1*)pArg1, (long long)pLocal1, nArg2, (Object_1415D5540*)sub_00000001415D5CF0(pArg4), (bool(*)(void*,void*))pArg5);
}
