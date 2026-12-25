// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001403BB7C0_State;
struct Object_1403B9770;
struct Object_1403B9770
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};

sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10

// 0x00000001403B9770
void sub_00000001403B9770()
{
    Object_1403B9770* pLocal1 = (Object_1403B9770*)sub_00000001403C13A0();
    pLocal1->n40 = 0;
    sub_00000001403C2B10(&pLocal1->n48);
    pLocal1->n60 = 0;
    pLocal1->p68 = 0;
    sub_00000001403C2B10(&pLocal1->n70);
}
