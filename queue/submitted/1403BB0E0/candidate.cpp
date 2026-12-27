// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_00000001403BB7C0_State;
struct Object_1403BB0E0;
struct Object_1403BB0E0_1;
struct Object_1403BB0E0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BB0E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xE7];
    unsigned char nF0;                  // 0xF0
};

void sub_00000001403B9770();   // 0x00000001403B9770
int sub_00000001403B9850();   // 0x00000001403B9850
void sub_00000001403B9930();   // 0x00000001403B9930
void sub_00000001403B9A40(int);   // 0x00000001403B9A40
bool sub_00000001403BA2B0();   // 0x00000001403BA2B0
void sub_00000001403BA4A0(int);   // 0x00000001403BA4A0
void sub_00000001403BA8E0(unsigned char);   // 0x00000001403BA8E0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C45D0(void*);   // 0x00000001403C45D0
bool sub_000000014068DD00(void*, int, unsigned char, unsigned char);   // 0x000000014068DD00
// iblis: differs the types here are placeholders, and the code is the same
int OsInputIsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001403BB0E0
unsigned char sub_00000001403BB0E0(Object_1403BB0E0* pArg1)
{
    int nLocal1 = pArg1->n10;
    unsigned char nLocal2 = OsInputIsKeyDown(16) ? true : false;
    unsigned char nLocal3 = OsInputIsKeyDown(17) ? true : false;
    unsigned char nLocal4 = 0;
    switch (nLocal1)
    {
    case 38:
    {
        sub_00000001403BA4A0(1);
        nLocal4 = 1;
        break;
    }
    case 40:
    {
        sub_00000001403BA4A0(-1);
        nLocal4 = 1;
        break;
    }
    case 9:
    {
        sub_00000001403BA8E0(nLocal2);
        nLocal4 = 1;
        break;
    }
    case 13:
    {
        sub_00000001403BA2B0();
        nLocal4 = 1;
        break;
    }
    case 33:
    {
        sub_00000001403B9A40(sub_00000001403B9850());
        nLocal4 = 1;
        break;
    }
    case 34:
    {
        sub_00000001403B9A40(-sub_00000001403B9850());
        nLocal4 = 1;
        break;
    }
    case 36:
    {
        if (nLocal3)
        {
            sub_00000001403B9A40((int)(long long)sub_00000001403C45D0(&((Object_1403BB0E0_1*)sub_00000001403C13A0())->n08));
            nLocal4 = 1;
        }
        else
        {
            void* pLocal5 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
            nLocal4 = (unsigned char)sub_000000014068DD00(pLocal5, nLocal1, nLocal3, nLocal2);
        }
        break;
    }
    case 35:
    {
        if (nLocal3)
        {
            sub_00000001403B9A40(-(int)(long long)sub_00000001403C45D0(&((Object_1403BB0E0_1*)sub_00000001403C13A0())->n08));
            nLocal4 = 1;
        }
        else
        {
            void* pLocal6 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
            nLocal4 = (unsigned char)sub_000000014068DD00(pLocal6, nLocal1, nLocal3, nLocal2);
        }
        break;
    }
    case 27:
    {
        sub_00000001403B9930();
        nLocal4 = 1;
        break;
    }
    case 8:
    case 37:
    case 39:
    case 46:
    case 65:
    case 67:
    case 86:
    case 87:
    case 88:
    case 90:
    {
        void* pLocal7 = &((Object_1403BB0E0_1*)sub_00000001403C13A0())->nF0;
        nLocal4 = (unsigned char)sub_000000014068DD00(pLocal7, nLocal1, nLocal3, nLocal2);
    }
    }
    if (nLocal1 != 9)
    {
        sub_00000001403B9770();
    }
    return (unsigned char)nLocal4;
}
