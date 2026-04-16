#include <iostream>
using namespace std;
 main()
{
    int numeroEssai = 0;
    int NumAdevenir = 12, m;
    while(1)
    {
        numeroEssai = numeroEssai+1;
        cout << " m = ? ";
        cin >> m;
        if(m == NumAdevenir)
        {
            cout << "vous avez gagne en " << numeroEssai << "essais" <<endl;
             break;
    }
}
}
