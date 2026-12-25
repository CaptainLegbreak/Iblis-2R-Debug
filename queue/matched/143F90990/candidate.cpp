// 0x0000000143F90990  unless 0x140846210's flag is set, runs 0x1414FC7D0; then 0x1414FC9B0 and a call D2RLoader redirected
// D2R-only (widget UI). The last call's original target is unknown (D2RLoader sends it to D2RCore).

struct sub_0000000143F90990_Object;

bool sub_000000014158F0B0();   // 0x000000014158F0B0
void sub_0000000143F90AC0(sub_0000000143F90990_Object* pObject);   // 0x0000000143F90AC0
void sub_0000000143F90E30(sub_0000000143F90990_Object* pObject);   // 0x0000000143F90E30
void sub_00000001414FC9AB_Unknown(sub_0000000143F90990_Object* pObject);   // 0x00000001415B02A0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x0000000143F90990
void sub_0000000143F90990(sub_0000000143F90990_Object* pObject)
{
    if (!sub_000000014158F0B0())
    {
        sub_0000000143F90AC0(pObject);
    }
    sub_0000000143F90E30(pObject);
    sub_00000001414FC9AB_Unknown(pObject);
}
