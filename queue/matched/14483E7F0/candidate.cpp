// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483E7F0;
struct Object_14483E7F0_1;
struct Object_14483E7F0_2;
struct Object_14483E7F0_3;
struct Object_14483E7F0_3
{
    char _unk0x00[0x28];
};
struct Object_14483E7F0_2
{
    void* _unk0x00[6];
};
struct Object_14483E7F0_1
{
    char _unk0x00[0x28];
};
struct Object_14483E7F0
{
    char _unk0x00[0x28];
};

void sub_0000000143C593A0(void*);   // 0x0000000143C593A0
void* sub_0000000143C94180(void*);   // 0x0000000143C94180
void* sub_0000000143C988D0(void*, void*);   // 0x0000000143C988D0
int sub_0000000143D74400(void*);   // 0x0000000143D74400
void sub_000000014480BCC0(void*);   // 0x000000014480BCC0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void sub_000000014480E730(void*, int);   // 0x000000014480E730
void sub_000000014480E770(void*, int);   // 0x000000014480E770
void sub_000000014480E7B0(void*, int);   // 0x000000014480E7B0
void* sub_0000000144843C50(void*, void*);   // 0x0000000144843C50
void* sub_000000014484F530(void*, void*, void*);   // 0x000000014484F530
void sub_0000000144862F40(void*, void*, void*, unsigned char);   // 0x0000000144862F40
void* sub_0000000144CB8A50(void*);   // 0x0000000144CB8A50
void sub_0000000144CB8AA0(void*);   // 0x0000000144CB8AA0

// 0x000000014483E7F0
void sub_000000014483E7F0(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000143C94180(sub_000000014480D3B0(pArg1));
    Object_14483E7F0 tLocal2;
    sub_0000000143C988D0(&tLocal2, pArg4);
    Object_14483E7F0_1 tLocal3;
    sub_0000000144CB8A50(&tLocal3);
    sub_000000014480E730(&tLocal3, nArg2);
    sub_000000014480E770(&tLocal3, nArg3);
    sub_000000014480E7B0(&tLocal3, sub_0000000143D74400(sub_000000014480D3B0(pArg1)));
    Object_14483E7F0_2 tLocal4;
    Object_14483E7F0_2* pLocal5 = &tLocal4;
    Object_14483E7F0_3 tLocal6;
    sub_0000000144843C50(&tLocal6, sub_000000014484F530(pLocal5, pArg1, &tLocal2));
    sub_0000000144862F40(pLocal1, &tLocal3, &tLocal6, 1);
    sub_000000014480BCC0(&tLocal6);
    sub_0000000144CB8AA0(&tLocal3);
    sub_0000000143C593A0(&tLocal2);
}
