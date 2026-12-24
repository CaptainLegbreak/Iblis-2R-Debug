struct Vec3_14066C920 { float x, y, z; };
struct Obj_14066C920
{
    char pad[0x28];
    Vec3_14066C920 vPos;
    Vec3_14066C920 sub_00000001417877E0() const;
};

// 0x00000001417877E0
Vec3_14066C920 Obj_14066C920::sub_00000001417877E0() const
{
    return vPos;
}
