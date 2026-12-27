// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143348840;
struct Object_143348840_1;
struct Object_143348840
{
    void* _unk0x00[3];
};
struct Object_143348840_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014330B790(void*, int);   // 0x000000014330B790

// 0x0000000143348840
void sub_0000000143348840(void* pArg1, void* viewport)
{
    Object_143348840_1* cmd = (Object_143348840_1*)sub_000000014330B790(pArg1, 41);
    *(Object_143348840*)(&cmd->n10) = *(Object_143348840*)viewport;
}
