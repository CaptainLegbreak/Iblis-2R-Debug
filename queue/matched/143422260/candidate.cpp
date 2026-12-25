// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143422260;
struct Object_143422260_1;
struct Object_143422260
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_143422260_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};

extern "C" int strcmp(const char*, const char*);

// 0x0000000143422260
bool sub_0000000143422260(Object_143422260_1* pArg1, Object_143422260* pArg2)
{
    return !strcmp((const char*)pArg2->p28, (const char*)pArg1->p28) ? true : false;
}
