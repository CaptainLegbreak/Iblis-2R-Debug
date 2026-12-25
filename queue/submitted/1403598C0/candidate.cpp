// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035EE50;
struct Object_14035EE80;
struct Object_14035EEB0;
struct Object_14035EEE0;
struct Object_14035EF10;

void* sub_000000014034A850();   // 0x000000014034A850
void* sub_000000014034A880();   // 0x000000014034A880
void* sub_000000014034A8B0();   // 0x000000014034A8B0
void* sub_000000014034A8E0();   // 0x000000014034A8E0
void* sub_000000014034A910();   // 0x000000014034A910
float sub_000000014035EE50(Object_14035EE50*);   // 0x000000014035EE50
float sub_000000014035EE80(Object_14035EE80*);   // 0x000000014035EE80
float sub_000000014035EEB0(Object_14035EEB0*);   // 0x000000014035EEB0
float sub_000000014035EEE0(Object_14035EEE0*);   // 0x000000014035EEE0
float sub_000000014035EF10(Object_14035EF10*);   // 0x000000014035EF10

// 0x00000001403598C0
void sub_00000001403598C0(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        sub_000000014035EE80((Object_14035EE80*)sub_000000014034A850());
        break;
    case 1:
        sub_000000014035EE50((Object_14035EE50*)sub_000000014034A880());
        break;
    case 2:
        sub_000000014035EF10((Object_14035EF10*)sub_000000014034A8B0());
        break;
    case 3:
        sub_000000014035EEE0((Object_14035EEE0*)sub_000000014034A8E0());
        break;
    case 4:
        sub_000000014035EEB0((Object_14035EEB0*)sub_000000014034A910());
    }
}
