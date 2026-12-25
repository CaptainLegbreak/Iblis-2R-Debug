// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437681B0;
struct Object_143749E60;
struct Object_143749E60
{
    void* _unk0x00[4];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_00000001437681B0(Object_1437681B0*, void*);   // 0x00000001437681B0
int sub_000000014376BBF0(void*);   // 0x000000014376BBF0
extern "C" void* __acrt_iob_func(unsigned int);

// 0x0000000143749E60
int sub_0000000143749E60(void* pArg1, void* pArg2)
{
    Object_143749E60 tLocal1;
    sub_00000001437681B0((Object_1437681B0*)(&tLocal1), __acrt_iob_func(1));
    sub_000000014375A630(pArg1, pArg2, 0, &tLocal1);
    return sub_000000014376BBF0(&tLocal1);
}
