// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1416D7CE0;
struct Object_1416D7EA0;
struct Object_1416D7EA0
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000140513280();   // 0x0000000140513280
void sub_00000001416D7CE0(void*, Object_1416D7CE0*, unsigned short, float);   // 0x00000001416D7CE0

// 0x00000001416D7EA0
void sub_00000001416D7EA0(void* pArg1, void* pArg2, unsigned short nArg3, float fArg4)
{
    int nLocal1 = sub_0000000140513280();
    void* pLocal2;
    switch (nLocal1)
    {
    case 2:
    {
        pLocal2 = (void*)"ps4";
        break;
    }
    case 3:
    {
        pLocal2 = (void*)"ps5";
        break;
    }
    case 4:
    case 5:
    case 6:
    case 7:
    {
        pLocal2 = (void*)"switch";
        break;
    }
    case 8:
    {
        pLocal2 = (void*)"steam";
        break;
    }
    case 0:
    default:
    {
        pLocal2 = (void*)"xbox";
    }
    }
    Object_1416D7EA0 tLocal3;
    InlineString16(&tLocal3);
    sub_00000001404109E0(&tLocal3, (void*)"Controller/ControllerButtons/%s/%s", pLocal2, sub_0000000140396840(pArg1));
    sub_00000001416D7CE0(c_str(&tLocal3), (Object_1416D7CE0*)pArg2, nArg3, fArg4);
    FreeBuffer(*(Buffer*)(&tLocal3));
}
