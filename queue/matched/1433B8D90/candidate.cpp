// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001433B8D90
void* sub_00000001433B8D90(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"active";
    case 1:
        return (void*)"stalled";
    case 3:
        return (void*)"page fault";
    case 2:
        return (void*)"out of memory";
    case 6:
    default:
        return (void*)"unknown error";
    }
}
