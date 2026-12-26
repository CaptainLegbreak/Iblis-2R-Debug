struct Pair_1433C8460
{
    unsigned char nA;
    unsigned char nB;
};

// 0x00000001433C8460
Pair_1433C8460 sub_00000001433C8460(int nArg1)
{
    switch (nArg1)
    {
    case 0xA: return Pair_1433C8460{5, 5};
    case 0xB: return Pair_1433C8460{5, 6};
    case 0x10: return Pair_1433C8460{5, 0xA};
    case 0x20: return Pair_1433C8460{8, 0x17};
    case 0x40: return Pair_1433C8460{0xB, 0x35};
    default: return {};
    }
}
