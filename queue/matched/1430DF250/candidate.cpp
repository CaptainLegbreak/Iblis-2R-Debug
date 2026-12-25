// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CA0E20;
struct Object_1430C18B0;
struct Object_1430D3800;
struct sub_0000000142E707A0_Record;
struct Object_1430DF250;
struct Object_1430DF250_1;
struct Object_1430DF250
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_1430DF250_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3A7];
    unsigned char n3A8;                 // 0x3A8
};

struct Owner_1407E4300
{
    ~Owner_1407E4300();   // 0x0000000142C9EB00
    void* _unk0x00[1];
};
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142CA0E20(Object_142CA0E20*);   // 0x0000000142CA0E20
void sub_00000001430C18B0(Object_1430C18B0*, void*);   // 0x00000001430C18B0
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800

// 0x00000001430DF250
void sub_00000001430DF250(Object_1430DF250_1* pArg1)
{
    Object_1430DF250* pLocal1 = (Object_1430DF250*)sub_0000000142B782F0();
    void* pLocal2 = pArg1;
    sub_00000001430C18B0((Object_1430C18B0*)pLocal2, &pLocal1->n348);
    sub_00000001430D3800((Object_1430D3800*)(&pArg1->n3A8));
    ((Owner_1407E4300*)(&pArg1->n3A8))->Owner_1407E4300::~Owner_1407E4300();
    sub_0000000142CA0E20((Object_142CA0E20*)(&pArg1->n00));
}
