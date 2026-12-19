#ifndef LAPCOUNTER_H
#define LAPCOUNTER_H

#include "DataTypes.h"


namespace BajaWildcatRacing
{
    class LapCounter
    {
        public:
            struct LapBoundingBox{
                GPSPosition upperLeft; //NW
                GPSPosition upperRight; //NE
                GPSPosition lowerLeft; //SW
                GPSPosition lowerRight; //SE
            };

            static int getCurrentLap();
            static void reset();
            static void incrementLap();
            static void setBoundingBox(LapBoundingBox newBox);
            static bool checkBoundingBox(GPSPosition pos);

            
        private:
            static int currentLap;
            static LapBoundingBox box;

    };
}

#endif