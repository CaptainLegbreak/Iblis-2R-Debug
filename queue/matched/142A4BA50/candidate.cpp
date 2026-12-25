// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141119BE0;
struct Object_142A4BA50;
struct Object_142A4BA50_1;
struct Object_142A4BA50_2;
struct Object_142A4BA50
{
    int _unk0x00[5];
};
struct Object_142A4BA50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9B];
    unsigned int n9C;                   // 0x9C
    char _unk0xA0[0x10];
    unsigned char nB0;                  // 0xB0
};
struct Object_142A4BA50_2
{
    int n00;                            // 0x00
    char _unk0x04[0x11];
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    unsigned char n18;                  // 0x18
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001417A7E30(void*, int);   // 0x00000001417A7E30
int sub_0000000142A4D960();   // 0x0000000142A4D960
void* sub_0000000142A845E0(void*, int);   // 0x0000000142A845E0
void sub_0000000142A927D0(void*, int);   // 0x0000000142A927D0
int sub_0000000142AA6110(void*, int, void*, int);   // 0x0000000142AA6110
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0

// 0x0000000142A4BA50
void sub_0000000142A4BA50(Object_142A4BA50_1* pArg1, int nArg2, void* pArg3)
{
    Object_142A4BA50_2* pLocal1 = (Object_142A4BA50_2*)sub_0000000142A845E0(pArg3, nArg2);
    *(Object_142A4BA50*)pLocal1 = *(Object_142A4BA50*)(&pArg1->n9C);
    pLocal1->n15 = pArg1->nB0;
    if (!sub_00000001417A7E30(pArg3, nArg2))
    {
        pLocal1->n00 = pArg1->n9C > 0 ? (int)pArg1->n9C : 1;
    }
    void* pLocal2 = sub_0000000141119BE0((Object_141119BE0*)sub_0000000142B78350());
    void* pLocal3;
    sub_00000001410682E0(&pLocal1->n18, sub_0000000142FF4EC0(pLocal2, &pLocal3, &pArg1->n00, 1, -1, 0));
    sub_0000000141066900(&pLocal3);
    if (!sub_0000000141119F20(sub_000000014110FCC0(&pLocal1->n18)))
    {
        sub_0000000142AA6110(pArg3, nArg2, pLocal1, sub_0000000142A4D960());
    }
    sub_0000000142A927D0(pArg3, nArg2);
}
