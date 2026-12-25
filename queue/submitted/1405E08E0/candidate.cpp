// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F3B40;
struct Object_1405E08E0;
struct Object_1405E08E0
{
    long long _unk0x00[3];
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001409F3B40(Object_1409F3B40*, void*);   // 0x00000001409F3B40
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280

// 0x00000001405E08E0
void sub_00000001405E08E0(void* pArg1)
{
    Object_1405E08E0 tLocal1;
    sub_0000000140367BA0(&tLocal1, (void*)"%d", 3);
    sub_00000001409F3B40((Object_1409F3B40*)pArg1, sub_0000000140B19280(&tLocal1, 30));
    sub_00000001404035E0(5, 0);
}
