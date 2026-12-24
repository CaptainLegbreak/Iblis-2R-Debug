// Path accessor shape follows D2MOO (MIT); the x64 field's meaning is not yet named.
struct D2DynamicPathStrc { char pad[0xB4]; int fieldB4; };
// 0x00000001419E3D10
int sub_00000001419E3D10(D2DynamicPathStrc* path)
{
    return path->fieldB4;
}
