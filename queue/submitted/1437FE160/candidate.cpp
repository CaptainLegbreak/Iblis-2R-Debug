// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001437FE160
int sub_00000001437FE160()
{
    int nLocal1 = 0;
    switch (4)
    {
    case 2:
        break;
    case 4:
        ++nLocal1;
        break;
    case 8:
        nLocal1 += 2;
        break;
    default:
        nLocal1 += 3;
    }
    switch (4)
    {
    case 2:
        break;
    case 4:
        nLocal1 += 4;
        break;
    case 8:
        nLocal1 += 8;
        break;
    default:
        nLocal1 += 12;
    }
    switch (8)
    {
    case 2:
        break;
    case 4:
        nLocal1 += 16;
        break;
    case 8:
        nLocal1 += 32;
        break;
    default:
        nLocal1 += 48;
    }
    switch (4)
    {
    case 2:
        break;
    case 4:
        nLocal1 += 64;
        break;
    case 8:
        nLocal1 += 128;
        break;
    default:
        nLocal1 += 192;
    }
    return nLocal1;
}
