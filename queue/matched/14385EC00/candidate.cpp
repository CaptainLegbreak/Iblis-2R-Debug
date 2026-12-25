// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143830A30;
struct Object_14385EC00;
struct Object_14385EC00_1;
struct Object_14385EC00_2;
struct Object_14385EC00_3;
struct Object_14385EC00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14385EC00_1
{
    void* _unk0x00[3];
};
struct Object_14385EC00_2
{
    void* _unk0x00[4];
};
struct Object_14385EC00_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};

extern char g_00000001482D0112[];   // 0x00000001482D0112
void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
void sub_00000001431F1ED0(void*);   // 0x00000001431F1ED0
bool sub_00000001431F2470(void*, void*);   // 0x00000001431F2470
void sub_00000001431F29D0(void*);   // 0x00000001431F29D0
void begin(void*, void*);   // 0x000000014382BA40
void* end(void*, void*);   // 0x000000014382BAE0
void* sub_0000000143830A30(Object_143830A30*);   // 0x0000000143830A30
void* sub_0000000143830F50(void*);   // 0x0000000143830F50
void sub_0000000143847260(void*, unsigned long long);   // 0x0000000143847260
void sub_000000014385F030(void*, int);   // 0x000000014385F030
void sub_000000014385F1D0(void*, unsigned char);   // 0x000000014385F1D0

// 0x000000014385EC00
void sub_000000014385EC00(Object_14385EC00* pArg1, void* pArg2, int nArg3)
{
    Object_14385EC00_1 tLocal1;
    begin(&pArg1->n08, &tLocal1);
    unsigned char nLocal2;
    Object_14385EC00_2 tLocal3;
    for (; (nLocal2 = (unsigned char)sub_00000001431F2470(&tLocal1, end(&pArg1->n08, &tLocal3)), sub_00000001431F1ED0(&tLocal3), nLocal2); sub_00000001431F29D0(&tLocal1))
    {
        sub_0000000143847260(pArg2, (unsigned long long)sub_0000000143830F50(&tLocal1));
        sub_00000001431EFEF0(pArg2, ((Object_14385EC00_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal1)))->n00);
        sub_000000014385F1D0(pArg2, ((Object_14385EC00_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal1)))->n0C);
        sub_000000014385F030(pArg2, 3);
        sub_00000001431EFEF0(pArg2, ((Object_14385EC00_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal1)))->n04);
        sub_00000001431EFEF0(pArg2, ((Object_14385EC00_3*)sub_0000000143830A30((Object_143830A30*)(&tLocal1)))->n08);
    }
    sub_00000001431F1ED0(&tLocal1);
    sub_0000000143847260(pArg2, (unsigned long long)g_00000001482D0112);
}
