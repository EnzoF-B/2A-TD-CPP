#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <vector>

class TimeSeriesDataset{
public:

    TimeSeriesDataset() = default;
    TimeSeriesDataset(bool _znormalize, bool _isTrain)
        : znormalize(_znormalize), isTrain(_isTrain) {}

    void addTimeSeries(const std::vector<double>& series);
    void addTimeSeries(const std::vector<double>& series, int label);

    std::vector<double> zNormalizeSeries(const std::vector<double>& series) const;
    

    bool getZNormalize() const {return znormalize;}
    bool getIsTrain() const {return isTrain;}
    const std::vector<double>& getData() const {return data;}
    const std::vector<int>& getLabels() const {return labels;}
    int getMaxLength() const {return maxLength;}
    int getNumberOfSamples() const {return numberOfSamples;}

protected:
    bool znormalize = false;
    bool isTrain = true;
    std::vector<double> data;
    std::vector<int> labels;
    int maxLength = 0;
    int numberOfSamples = 0;
};

#endif