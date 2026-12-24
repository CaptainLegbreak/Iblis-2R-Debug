// When 0x140A74350 accepts the object, runs 0x140B19AD0 and 0x140B18F30 on it. Written from the disassembly.

unsigned char sub_0000000141FAAEA0(void* pObject);   // 0x0000000141FAAEA0
void sub_0000000141FB6600(void* pObject);   // 0x0000000141FB6600
void sub_0000000141FB6760(void* pObject);   // 0x0000000141FB6760

// 0x0000000141FB6F00
bool sub_0000000141FB6F00(void* pObject)
{
    if (!sub_0000000141FAAEA0(pObject))
        return false;
    sub_0000000141FB6600(pObject);
    sub_0000000141FB6760(pObject);
    return true;
}
