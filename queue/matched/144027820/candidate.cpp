// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_144027820;
struct Object_144027820
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x167];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x27];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x2F];
    unsigned char n268;                 // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                 // 0x280
    char _unk0x281[0xB7];
    unsigned char n338;                 // 0x338
    char _unk0x339[0xF];
    unsigned char n348;                 // 0x348
};

struct SharedRef_141066CA0
{
    ~SharedRef_141066CA0();   // 0x0000000141066CA0
    void* _unk0x00[1];
};
void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void FreeBuffer(Buffer&);   // 0x0000000140335510
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_0000000142D3A500(void*);   // 0x0000000142D3A500

// 0x0000000144027820
void sub_0000000144027820(Object_144027820* pArg1)
{
    sub_0000000142D3A500(&pArg1->n348);
    ReleaseBuffer(*(Buffer*)(&pArg1->n338));
    sub_0000000140366EE0(*(Buffer*)(&pArg1->n280));
    sub_00000001410668D0(&pArg1->n278);
    ((SharedRef_141066CA0*)(&pArg1->n268))->SharedRef_141066CA0::~SharedRef_141066CA0();
    FreeBuffer(*(Buffer*)(&pArg1->n238));
    FreeBuffer(*(Buffer*)(&pArg1->n210));
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nA8));
    sub_00000001415B0190(pArg1);
}
