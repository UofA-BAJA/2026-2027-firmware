#include "Displacement.h"

namespace BajaWildcatRacing
{

    Displacement::Displacement(CANDispatcher& canDispatcher, byte deviceId) : CANDevice(canDispatcher, deviceId) {
        disp.frontLeft = 0;
        disp.frontRight = 0;
        disp.rearLeft = 0;
        disp.rearRight = 0;
    }

    ShockDisplacement Displacement::getDisplacement(){
        sendCanRequest(0x00, &disp, sizeof(ShockDisplacement));
        return disp;
    }
    
}
