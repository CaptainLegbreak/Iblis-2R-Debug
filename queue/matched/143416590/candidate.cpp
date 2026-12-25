// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5D660;
struct Object_1433DDCB0;
struct Object_1433DE010;
struct Object_1433DE380;
struct Object_143401200;
struct Object_143401290;
struct Object_1434348E0;
struct Object_143416590;
struct Object_143416590_1;
struct Object_143416590_2;
struct Object_143416590
{
    long long _unk0x00[8];
};
struct Object_143416590_1
{
    long long _unk0x00[8];
};
struct Object_143416590_2
{
    void* _unk0x00[8];
};

void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void* sub_00000001433D9D10(Object_1433DE380*, unsigned int);   // 0x00000001433D9D10
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DDCB0(Object_1433DDCB0*);   // 0x00000001433DDCB0
int Length(Object_1433DE010*);   // 0x00000001433DE010
void* sub_0000000143401200(Object_143401200*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(Object_143401290*);   // 0x0000000143401290
bool sub_0000000143415970(int);   // 0x0000000143415970
char sub_0000000143417130(void*, void*);   // 0x0000000143417130
bool sub_00000001434171B0(int);   // 0x00000001434171B0
bool sub_000000014342C180(Object_1434348E0*, int, int*);   // 0x000000014342C180
bool sub_000000014342E710(void*, void*, void*, char, char, void*, void*);   // 0x000000014342E710
void* sub_0000000143437FD0(void*);   // 0x0000000143437FD0

// 0x0000000143416590
unsigned char sub_0000000143416590(void* pArg1, unsigned int nArg2, int nArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000143437FD0(&nLocal1);
    if ((char)sub_0000000143415970(nLocal1))
    {
        return 0;
    }
    Object_143416590 tLocal3;
    sub_00000001433D9D10((Object_1433DE380*)(&tLocal3), nArg2);
    Object_143416590_1 tLocal4;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal4));
    Object_143416590_2 tLocal5;
    sub_0000000143401200((Object_143401200*)(&tLocal5), pLocal2, &tLocal4);
    if ((char)sub_000000014342C180((Object_1434348E0*)(&tLocal5), 5, &nLocal1))
    {
        void* pLocal6 = sub_00000001433DDCB0((Object_1433DDCB0*)(&tLocal3));
        sub_000000014342E710(pLocal2, pLocal6, (short*)pLocal6 + Length((Object_1433DE010*)(&tLocal3)), 0, 1, &tLocal5, &nLocal1);
    }
    sub_0000000143401290((Object_143401290*)(&tLocal5));
    unsigned char nLocal7 = (char)sub_00000001434171B0(nLocal1) && sub_0000000143417130(&tLocal4, &tLocal3) ? true : false;
    sub_00000001433DA3A0(&tLocal4);
    sub_00000001433DA3A0(&tLocal3);
    return (unsigned char)nLocal7;
}
