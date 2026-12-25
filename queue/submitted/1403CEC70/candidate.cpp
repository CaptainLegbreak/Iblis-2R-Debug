// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D3880;
struct Object_1403D3880_2;
struct Object_1403D4CD0;
struct Object_1403D3880
{
    void* _unk0x00[4];
};

void* sub_00000001403D3880(Object_1403D3880*, Object_1403D3880_2*);   // 0x00000001403D3880
void sub_00000001403D4CD0(Object_1403D4CD0*);   // 0x00000001403D4CD0
bool Peek(void*);   // 0x00000001403DDA60
// iblis: differs its result is read at the size this caller uses
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403CEC70
void sub_00000001403CEC70(Object_1403D3880_2* pArg1)
{
    Object_1403D3880 tLocal1;
    sub_00000001403D3880(&tLocal1, pArg1);
    Object_1403D3880* pLocal2 = &tLocal1;
    char cLocal3;
    while ((cLocal3 = Peek(pLocal2)) == 32 || cLocal3 == 10 || cLocal3 == 13 || cLocal3 == 9)
    {
        sub_00000001403E0F20((bool**)pLocal2);
    }
    sub_00000001403D4CD0((Object_1403D4CD0*)(&tLocal1));
}
