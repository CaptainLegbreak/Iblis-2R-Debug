
enum class Prop : unsigned short { None };
struct Object_140B1BCE0;
struct Object_140B1BCE0
{
    char _unk0x00[0x2];
    Prop n02;                 // 0x02
};


// 0x0000000140B1BCE0
bool ITEMMODSIsMagicProperty(Object_140B1BCE0* pArg1)
{
    return pArg1 && pArg1->n02 == Prop::None;
}
