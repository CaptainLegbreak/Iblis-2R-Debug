// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Result_140335510;
struct UNIT;
struct Object_1408C9900;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1408C9900
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
};

void* sub_0000000140363840(const Result_140335510&);   // 0x0000000140363840
// iblis: differs an object made on the spot is handed on
void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
Result_140335510 sub_00000001408B1550(int);   // 0x00000001408B1550
// iblis: differs it hands back a struct
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160

// 0x00000001408C9900
bool sub_00000001408C9900(void* pArg1, void* pArg2)
{
    bool nLocal1 = 0;
    if (pArg2)
    {
        void* pLocal2 = sub_000000014072BAE0(pArg2, (void*)"grid");
        if (pLocal2)
        {
            void* pLocal3 = sub_000000014088DC80((Object_14088DC80_2*)pLocal2, 0);
            if (pLocal3)
            {
                Object_1408C9900 tLocal4;
                sub_0000000140A42160((UNIT*)pLocal3, (unsigned char*)(&tLocal4), &tLocal4.n01);
                nLocal1 = sub_0000000140363840(sub_00000001408B1550(tLocal4.n00)) > (void*)0 || sub_0000000140363840(sub_00000001408B1550(tLocal4.n01)) > (void*)0;
            }
        }
    }
    return (bool)nLocal1;
}
