// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B98B0;
struct Object_1403B98B0
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};

void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0

// 0x00000001403B98B0
void* sub_00000001403B98B0()
{
    Object_1403B98B0 tLocal1 = {};
    sub_00000001410006F0(&tLocal1, &tLocal1.n04);
    return (void*)(*(long long*)((char*)&tLocal1 + 0));
}
