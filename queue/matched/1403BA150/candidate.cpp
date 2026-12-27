// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001403BB7C0_State;
struct Object_1403BA150;
struct Object_1403BA150_1;
struct Object_1403BA150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BA150_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void sub_00000001403B9770();   // 0x00000001403B9770
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
bool sub_000000014068DCA0(void*, int);   // 0x000000014068DCA0
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001403BA150
unsigned char sub_00000001403BA150(Object_1403BA150* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1 == 96 || nLocal1 == 9)
    {
        return 0;
    }
    sub_00000001403B9770();
    unsigned char nLocal2 = 1;
    unsigned char nLocal3 = OsInputIsKeyDown(17) ? true : false;
    if (!nLocal3)
    {
        void* pLocal4 = &((Object_1403BA150_1*)sub_00000001403C13A0())->nF0;
        nLocal2 = (unsigned char)sub_000000014068DCA0(pLocal4, nLocal1);
    }
    return (unsigned char)nLocal2;
}
