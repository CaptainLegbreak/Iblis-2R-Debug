
struct Object_14580C8F0;
struct Object_14580BC80;
struct Object_14580BC80_1;
struct Object_14580BC80;
struct Object_14580BC80
{
    long long _unk0x00[8];
};
struct Object_14580BC80_1
{
    void* _unk0x00[8];
};

void* sub_00000001439BF5F0(void*);   // 0x00000001439BF5F0
void sub_000000014580BBF0(void*, void*, double, int);   // 0x000000014580BBF0
void sub_000000014580BE30(void*, void*, long long, int);   // 0x000000014580BE30
void sub_000000014580C060(void*, void*, void*, int);   // 0x000000014580C060
double sub_000000014580C870(void*);   // 0x000000014580C870
void* sub_000000014580C8B0(void*);   // 0x000000014580C8B0
void* sub_000000014580C8F0(Object_14580C8F0*, void*);   // 0x000000014580C8F0
void* sub_000000014580C9D0(void*);   // 0x000000014580C9D0
void* sub_000000014580CB40(void*);   // 0x000000014580CB40
void* sub_000000014580CB80(void*);   // 0x000000014580CB80

// 0x000000014580BC80
void sub_000000014580BC80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14580BC80_1 tLocal1;
    Object_14580BC80 tLocal2;
    tLocal2 = *(Object_14580BC80*)sub_000000014580C8F0((Object_14580C8F0*)(&tLocal1), pArg2);
    void* pLocal3 = sub_000000014580C8B0(pArg3);
    void* pLocal4 = sub_00000001439BF5F0(&tLocal2);
    sub_000000014580C060(pArg1, pLocal4, pLocal3, 4);
    sub_000000014580BE30(pArg1, pArg2, (long long)sub_000000014580CB80(pArg3), 4);
    sub_000000014580BE30(pArg1, pArg2, (long long)sub_000000014580CB40(pArg3), 2);
    sub_000000014580BE30(pArg1, pArg2, (long long)sub_000000014580C9D0(pArg3), 3);
    sub_000000014580BBF0(pArg1, pArg2, sub_000000014580C870(pArg3), 1);
}
